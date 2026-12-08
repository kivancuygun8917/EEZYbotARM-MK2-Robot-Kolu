#include <IRremote.hpp>
#include <Servo.h>

#define uzun_sure 5000
#define kisa_sure 1000
#define alici 8
int sinyal = 0;
bool kol_durumu = false;

Servo kiskac;
Servo ilerigeri;
Servo yukariasagi;
Servo sagsol;

bool bekle(unsigned long bekleme_suresi) {
  unsigned long bekleme_baslangici = millis();

  while (millis() - bekleme_baslangici < bekleme_suresi) {
    if (IrReceiver.decode()) {
      int komut = IrReceiver.decodedIRData.command;

      if (komut != 0) {
        Serial.print("Komut: ");
        Serial.println(komut);

        if (komut == 37) {
           kol_durumu = true;
          IrReceiver.resume();
          return false;
        }

        if (komut == 12) {
          kol_durumu = false;
          IrReceiver.resume();
          return false;
        }
      } 
      IrReceiver.resume();
    }
  }
  return true;
}

void setup()
{
  Serial.begin(9600);

  IrReceiver.begin(alici,ENABLE_LED_FEEDBACK);

  kiskac.attach(3);
  ilerigeri.attach(9);
  yukariasagi.attach(10);
  sagsol.attach(11);

  kiskac.write(0);
  ilerigeri.write(0);
  yukariasagi.write(0);
  sagsol.write(0);

  Serial.println("Seri Monitör Hazır Kaptan!");
}

void loop() {
  Serial.println(kol_durumu);
  bool dec = IrReceiver.decode();

  if (dec) {
    int komut = IrReceiver.decodedIRData.command;

    if (komut != 0) {
      Serial.print("Komut: ");
      Serial.println(komut);

      if (komut == 37) {
        kol_durumu = true;
      }

      if (komut == 12) {
        kol_durumu = false;
      }
    }

    IrReceiver.resume();
  }
  if (kol_durumu == true) {
    Serial.println("Açık");

    if (sagsol.read() != 0) {
      sagsol.write(0);
      if (bekle(kisa_sure) == false) {
        return;
      }
    }
    
    ilerigeri.write(60);
    if (bekle(kisa_sure) == false) {
      return;
    }
    
    kiskac.write(90);
    if (bekle(kisa_sure) == false) {
      return;
    }
    
    kiskac.write(0);
    if (bekle(kisa_sure) == false) {
      return;
    }

    ilerigeri.write(0);
    if (bekle(kisa_sure) == false) {
      return;
    }

    sagsol.write(90);
    if (bekle(kisa_sure) == false) {
      return;
    }
    
    ilerigeri.write(60);
    if (bekle(kisa_sure) == false) {
      return;
    }
    
    kiskac.write(90);
    if (bekle(kisa_sure) == false) {
      return;
    }
    
    kiskac.write(0);
    if (bekle(kisa_sure) == false) {
      return;
    }

    ilerigeri.write(0);
    if (bekle(kisa_sure) == false) {
      return;
    }

    sagsol.write(180);
    if (bekle(kisa_sure) == false) {
      return;
    }
    
    ilerigeri.write(60);
    if (bekle(kisa_sure) == false) {
      return;
    }
    
    kiskac.write(90);
    if (bekle(kisa_sure) == false) {
      return;
    }
    
    kiskac.write(0);
    if (bekle(kisa_sure) == false) {
      return;
    }

    ilerigeri.write(0);
    if (bekle(kisa_sure) == false) {
      return;
    }
    
  } else {
    Serial.println("Kapalı");

    kiskac.write(0);
    if (bekle(kisa_sure) == false) {
      return;
    }
    
    ilerigeri.write(0);
    if (bekle(kisa_sure) == false) {
      return;
    }

    yukariasagi.write(0);
    if (bekle(kisa_sure) == false) {
      return;
    }
    
    sagsol.write(0);
    if (bekle(kisa_sure) == false) {
      return;
    }
  }
}