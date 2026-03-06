int piz = 5; 
int led = 4;

// تعريف الترددات
#define NOTE_G4  392
#define NOTE_A4  440
#define NOTE_B4  494
#define NOTE_C5  523
#define NOTE_D5  587
#define NOTE_E5  659
#define NOTE_F5  698

void setup() {
  pinMode(piz, OUTPUT);
  pinMode(led, OUTPUT);
  playCompleteAnthem();
}

void loop() {}

void playCompleteAnthem() {
  int melody[] = {
    // ساااارعيييي للمجد والعلياااااء
    NOTE_G4, NOTE_C5, NOTE_C5, NOTE_C5, NOTE_B4, NOTE_A4, NOTE_G4,
    // مجدي لخالق السمااااء
    NOTE_A4, NOTE_B4, NOTE_C5, NOTE_G4,
    // وارفعي الخفاق أخضر
    NOTE_G4, NOTE_A4, NOTE_B4, NOTE_C5, NOTE_D5, NOTE_C5,
    // يحمل النور المسطر
    NOTE_C5, NOTE_D5, NOTE_E5, NOTE_F5, NOTE_D5,
    // رددي الله أكبر .. يا موطني
    NOTE_F5, NOTE_E5, NOTE_D5, NOTE_C5, NOTE_B4, NOTE_C5, NOTE_D5,
    // موطني قد عشت فخر المسلمين
    NOTE_G4, NOTE_C5, NOTE_B4, NOTE_A4, NOTE_G4,
    // عاش الملك للعلم والوطن
    NOTE_A4, NOTE_B4, NOTE_C5, NOTE_D5, NOTE_C5
  };

  int durations[] = {
    // ساااار-عييي للمجد والعل-يااااء
    900, 900, 300, 300, 300, 300, 1200,
    // مجـ-ـدي لخالق السمااااء
    400, 400, 800, 1200,
    // وارفعي الخفاق أخضر (سريع)
    400, 400, 400, 400, 400, 1000,
    // يحمل النور المسطر
    400, 400, 400, 400, 1200,
    // رددي الله أكبر (نبضات عسكرية)
    300, 300, 300, 300, 300, 300, 1200,
    // موطنيييي قد عشت فخر المسلمين
    400, 900, 300, 300, 1200,
    // عا-ش الملك للعلم والوطن
    300, 300, 500, 500, 1500
  };

  for (int i = 0; i < 39; i++) {
    digitalWrite(led, HIGH);
    
    // العزف مع ترك مسافة بسيطة جداً للوضوح
    tone(piz, melody[i]);
    delay(durations[i] * 0.85); 
    
    noTone(piz);
    digitalWrite(led, LOW);
    delay(durations[i] * 0.15); 
  }
}