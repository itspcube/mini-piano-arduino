#include <Arduino.h>

// ================= BUTTON PINS =================
#define BTN_SA      2
#define BTN_RE      3
#define BTN_GA      4
#define BTN_MA      5
#define BTN_PA      6
#define BTN_DHA     7
#define BTN_NI      8
#define BTN_SA_HIGH 9

// ================= BUZZER =================
#define BUZZER_PIN 10

// ================= NOTES =================
#define NOTE_SA       240
#define NOTE_RE       270
#define NOTE_GA       300
#define NOTE_MA       320
#define NOTE_PA       360
#define NOTE_DHA      400
#define NOTE_NI       450
#define NOTE_SA_HIGH  480

void setup()
{
    pinMode(BTN_SA, INPUT_PULLUP);
    pinMode(BTN_RE, INPUT_PULLUP);
    pinMode(BTN_GA, INPUT_PULLUP);
    pinMode(BTN_MA, INPUT_PULLUP);
    pinMode(BTN_PA, INPUT_PULLUP);
    pinMode(BTN_DHA, INPUT_PULLUP);
    pinMode(BTN_NI, INPUT_PULLUP);
    pinMode(BTN_SA_HIGH, INPUT_PULLUP);

    pinMode(BUZZER_PIN, OUTPUT);
}

void loop()
{
    if (digitalRead(BTN_SA) == LOW)
    {
        tone(BUZZER_PIN, NOTE_SA);
    }

    else if (digitalRead(BTN_RE) == LOW)
    {
        tone(BUZZER_PIN, NOTE_RE);
    }

    else if (digitalRead(BTN_GA) == LOW)
    {
        tone(BUZZER_PIN, NOTE_GA);
    }

    else if (digitalRead(BTN_MA) == LOW)
    {
        tone(BUZZER_PIN, NOTE_MA);
    }

    else if (digitalRead(BTN_PA) == LOW)
    {
        tone(BUZZER_PIN, NOTE_PA);
    }

    else if (digitalRead(BTN_DHA) == LOW)
    {
        tone(BUZZER_PIN, NOTE_DHA);
    }

    else if (digitalRead(BTN_NI) == LOW)
    {
        tone(BUZZER_PIN, NOTE_NI);
    }

    else if (digitalRead(BTN_SA_HIGH) == LOW)
    {
        tone(BUZZER_PIN, NOTE_SA_HIGH);
    }

    else
    {
        noTone(BUZZER_PIN);
    }
}