
#include "test.h"

const int pwmPin = 9;

#define C 262  // Do
#define D 294  // Re
#define E 330  // Mi
#define F 349  // Fa
#define G 392  // Sol
#define A 440  // La

const int C_note = 2;
const int D_note = 3;
const int E_note = 4;
const int F_note = 5;
const int G_note = 6;
const int A_note = 7;
const int H_note = 8;

struct note {
  const int button;
  const int sound_Hz;
};

struct note notes [] = {{C_note, C}, {D_note, D}, {E_note, E}, {F_note, F}, {G_note, G}, {A_note, A}      };
 
//D_note, E_note, F_note, G_note, A_note}

void button_handler()
{
  
  for (int button = 0; button < sizeof(notes)/sizeof(notes[0]); button ++)
  {
     Serial.println("Wybrano nute " + String(notes[button].button));
    while (digitalRead(notes[button].button) == LOW)
    {
      tone(pwmPin, notes[button].sound_Hz);
    }
      
      noTone(pwmPin);
  }
  
}

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);

  for(int i = 2; i<8; i++)
  {
     pinMode(i, INPUT_PULLUP); // INPUT_PULLUP
  }
//  pinMode(firstNote, INPUT); // INPUT_PULLUP 

  pinMode(pwmPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
    button_handler();
/*
    if (digitalRead(C_note) == LOW) 
    {
        while (digitalRead(C_note) == LOW)
        {
          tone(pwmPin, C);
        }
          
          noTone(pwmPin);
    }

    if (digitalRead(D_note) == LOW) 
    {
        while (digitalRead(D_note) == LOW)
        {
          tone(pwmPin, D);
        }
          
          noTone(pwmPin);
    }
    
    if (digitalRead(E_note) == LOW) 
    {
        while (digitalRead(E_note) == LOW)
        {
          tone(pwmPin, E);
        }
          
          noTone(pwmPin);
    }

    if (digitalRead(F_note) == LOW) 
    {
        while (digitalRead(F_note) == LOW)
        {
          tone(pwmPin, F);
        }
          
          noTone(pwmPin);
    }
    
    if (digitalRead(G_note) == LOW) 
    {
        while (digitalRead(G_note) == LOW)
        {
          tone(pwmPin, G);
        }
          
          noTone(pwmPin);
    }
    
    if (digitalRead(A_note) == LOW) 
    {
        while (digitalRead(A_note) == LOW)
        {
          tone(pwmPin, A);
        }
          
          noTone(pwmPin);
    }
    */        
}


/*else if (digitalRead(D_note) == HIGH) 
    {
            delay(50);
            Serial.println("Wybrano nute 1 D");
      if (digitalRead(D_note) == HIGH)
      {

        Serial.println("Wybrano nute D");

        while (digitalRead(D_note) == HIGH)
        {
          tone(pwmPin, D);
        }

        noTone(pwmPin);
        }

    }

    else if (digitalRead(E_note) == HIGH) 
    {
            delay(50);
      if (digitalRead(E_note) == HIGH)
      {

      
        Serial.println("Wybrano nute E");
        while (digitalRead(E_note) == HIGH)
        {
          tone(pwmPin, E);
        }
        
        noTone(pwmPin);
    }
    }

    else if (digitalRead(F_note) == HIGH) 
    {
            delay(50);
      if (digitalRead(F_note) == HIGH)
      {

      
        v
        while (digitalRead(F_note) == HIGH)
        {
          tone(pwmPin, F);
        }
        noTone(pwmPin);
    }
    } */
