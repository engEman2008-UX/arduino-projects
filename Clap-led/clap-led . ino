const int soundSensorPin = 2; // منفذ حساس الصوت الرقمي
const int ledPin = 8;         // منفذ الـ LED[cite: 13]

int clapCount = 0;               // عداد التصفيقات[cite: 13]
unsigned long firstClapTime = 0; // وقت التصفيقة الأولى بالميلي ثانية[cite: 13]
bool ledState = false;           // حالة الـ LED (مطفأ في البداية)[cite: 13]

void setup() {
  pinMode(soundSensorPin, INPUT); // ضبط منفذ الحساس كدخل[cite: 13]
  pinMode(ledPin, OUTPUT);        // ضبط منفذ الـ LED كخرج[cite: 13]
  digitalWrite(ledPin, LOW);      // التأكد أن الـ LED مطفأ عند البدء[cite: 13]
}

void loop() {
  int sensorValue = digitalRead(soundSensorPin); // قراءة إشارة الحساس[cite: 13]

  // عند اكتشاف إشارة صوتية HIGH[cite: 13]
  if (sensorValue == HIGH) {
    // التصفيقة الأولى[cite: 13]
    if (clapCount == 0) {
      firstClapTime = millis(); // تسجيل وقت التصفيقة الأولى[cite: 13]
      clapCount = 1;            // تحديث العداد إلى تصفيقة واحدة[cite: 13]
      delay(150);               // تأخير بسيط لتجاوز صدى التصفيقة الأولى[cite: 13]
    }
    // التصفيقة الثانية خلال أقل من ثانية واحدة (1000 ms)[cite: 13]
    else if (clapCount == 1 && (millis() - firstClapTime < 1000)) {
      ledState = !ledState;            // عكس حالة الـ LED[cite: 13]
      digitalWrite(ledPin, ledState);  // تطبيق الحالة الجديدة على الـ LED[cite: 13]
      clapCount = 0;                   // تصفير العداد لدورة جديدة[cite: 13]
      delay(500);                      // انتظار نصف ثانية قبل استقبال أوامر جديدة[cite: 13]
    }
  }

  // إذا مرت ثانية أو أكثر دون تصفيقة ثانية، يتم تصفير العداد[cite: 13]
  if (clapCount == 1 && (millis() - firstClapTime >= 1000)) {
    clapCount = 0; // تصفير العداد[cite: 13]
  }
}
