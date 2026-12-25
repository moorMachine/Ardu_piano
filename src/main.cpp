#include <Arduino.h>
#include <stdio.h>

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

const int C_note_test = A7;

struct note {
  const int button;
  const int sound_Hz;
};

struct note notes [] = {{C_note_test, C}, {D_note, D}, {E_note, E}, {F_note, F}, {G_note, G}, {A_note, A}      };
 
//D_note, E_note, F_note, G_note, A_note}


void button_handler()
{
  
  for (int button = 0; button < sizeof(notes)/sizeof(notes[0]); button ++)
  {
    if (digitalRead(notes[button].button) == LOW)
    {
      Serial.println("Wybrano nute " + String(notes[button].button));
      tone(pwmPin, notes[button].sound_Hz);
      delay(30);
    }
    else
    {
      noTone(pwmPin);
      
    }
      
  }
  
}

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  pinMode(A0, OUTPUT); 
  pinMode(A1, OUTPUT); 
  pinMode(A2, OUTPUT); 
  pinMode(A3, OUTPUT); 
  pinMode(A4, OUTPUT); 
  pinMode(A5, OUTPUT); 
  pinMode(A6, OUTPUT); 
  // pinMode(A7, OUTPUT); 
     
  pinMode(C_note_test, INPUT); 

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
    digitalWrite(A1, HIGH);
    delay(1000);
    digitalWrite(A1, LOW);
    delay(1000);

    digitalWrite(A2, HIGH);
    delay(1000);
    digitalWrite(A2, LOW);
    delay(1000);
    
    digitalWrite(A3, HIGH);
    delay(1000);
    digitalWrite(A3, LOW);
    delay(1000);

        digitalWrite(A4, HIGH);
    delay(1000);
    digitalWrite(A4, LOW);
    delay(1000);


        digitalWrite(A5, HIGH);
    delay(1000);
    digitalWrite(A5, LOW);
    delay(1000);


        digitalWrite(A6, HIGH);
    delay(1000);
    digitalWrite(A6, LOW);
    delay(1000);
    
    digitalWrite(A7, HIGH);
    delay(1000);
    digitalWrite(A7, LOW);
    delay(1000); */

    // while (1)
    // {
    //   Serial.println("Hello dude!");
    //   delay(500);
    //     digitalWrite(A1, HIGH);
    //     delay(500);
    //    digitalWrite(A1, LOW);
    //   delay(500);
    //     digitalWrite(A2, HIGH);
    //             delay(500);
    //            digitalWrite(A2, LOW);
    //   delay(500);

    //     digitalWrite(A3, HIGH);
    //             delay(500);
    //            digitalWrite(A3, LOW);
    //   delay(500);

    //     digitalWrite(A4, HIGH);
    //             delay(500);
    //            digitalWrite(A4, LOW);
    //   delay(500);
    //     digitalWrite(A5, HIGH);
    //             delay(500);
    //            digitalWrite(A5, LOW);
    //   delay(500);
    //           delay(500);
    //     digitalWrite(A0, HIGH);
    //             delay(500);
    //            digitalWrite(A0, LOW);
    //   delay(500);

    //     digitalWrite(A7, HIGH);
    //             delay(500);
    //            digitalWrite(A7, LOW);
    //   delay(500);

    // }

    /*
  digitalWrite(A0, HIGH);
  digitalWrite(A1, HIGH);
    
  digitalWrite(A2, HIGH);
    digitalWrite(A3, HIGH);
   digitalWrite(A4, HIGH);
    digitalWrite(A5, HIGH);
    */
    //digitalWrite(A6, HIGH);
   // digitalWrite(A7, HIGH);

    
  //  digitalWrite(A1, HIGH);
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