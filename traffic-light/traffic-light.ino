const int redled = 11;    // منفذ الليد الأحمر
const int yellowled = 10; // منفذ الليد الأصفر
const int greenled = 9;   // منفذ الليد الأخضر

void setup() {
  pinMode(redled, OUTPUT);    // ضبط منفذ الليد الأحمر كخرج[cite: 10]
  pinMode(yellowled, OUTPUT); // ضبط منفذ الليد الأصفر كخرج[cite: 10]
  pinMode(greenled, OUTPUT);  // ضبط منفذ الليد الأخضر كخرج[cite: 10]
}

void loop() {
  // 1. الضوء الأخضر مضاء لمدة 5 ثوانٍ
  digitalWrite(greenled, HIGH); // تشغيل الأخضر[cite: 10]
  digitalWrite(yellowled, LOW); // إطفاء الأصفر[cite: 10]
  digitalWrite(redled, LOW);    // إطفاء الأحمر[cite: 10]
  delay(5000);                  // انتظار 5000 ميلي ثانية (5 ثوانٍ)[cite: 10]

  // 2. الضوء الأصفر مضاء لمدة ثانيتين
  digitalWrite(greenled, LOW);   // إطفاء الأخضر[cite: 10]
  digitalWrite(yellowled, HIGH); // تشغيل الأصفر[cite: 10]
  digitalWrite(redled, LOW);     // إطفاء الأحمر[cite: 10]
  delay(2000);                   // انتظار 2000 ميلي ثانية (ثانيتان)[cite: 10]

  // 3. الضوء الأحمر مضاء لمدة 5 ثوانٍ
  digitalWrite(yellowled, LOW); // إطفاء الأصفر[cite: 10]
  digitalWrite(redled, HIGH);   // تشغيل الأحمر[cite: 10]
  delay(5000);                  // انتظار 5000 ميلي ثانية (5 ثوانٍ)[cite: 10]
}
