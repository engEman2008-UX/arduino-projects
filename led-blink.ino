const int led = 13; // تعريف منفذ الليد (المنفذ الرقمي 13)

void setup() {
  pinMode(led, OUTPUT); // ضبط منفذ الليد كخرج
}

void loop() {
  digitalWrite(led, HIGH); // تشغيل الليد
  delay(4000);             // الانتظار لمدة 4000 ميلي ثانية (4 ثواني)[cite: 2]
  digitalWrite(led, LOW);  // إطفاء الليد[cite: 2]
  delay(3000);             // الانتظار لمدة 3000 ميلي ثانية (3 ثواني)[cite: 2]
}
