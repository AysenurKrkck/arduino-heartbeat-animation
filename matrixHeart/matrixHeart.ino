#include "LedControl.h" // LED Matris kontrol kütüphanesi / Library for LED Matrix control

/*
 Pin Bağlantıları / Pin Connections:
 DIN (Data In) -> Pin 11
 CLK (Clock)   -> Pin 13
 CS (Load)     -> Pin 10
*/

// LedControl nesnesi oluşturma / Create LedControl object
LedControl lc = LedControl(11, 13, 10, 1); 

// Görüntülenecek resimlerin tanımlanması / Definition of images to be displayed
// 0b... formatı her bir LED'in durumunu (açık/kapalı) görselleştirir / 0b... format visualizes each LED state (on/off)
const uint8_t IMAGES[][8] = {
{
  0b00000000, // Boş ekran karesi / Empty screen frame
  0b00000000,
  0b00000000,
  0b00000000,
  0b00000000,
  0b00000000,
  0b00000000,
  0b00000000
},{
  0b00000000, // Kalp figürü karesi / Heart figure frame
  0b01100110,
  0b11111111,
  0b11111111,
  0b01111110,
  0b00111100,
  0b00011000,
  0b00000000
}};

// Resim sayısını otomatik hesaplayan değişken / Variable that automatically calculates the number of images
const int IMAGES_LEN = sizeof(IMAGES) / sizeof(IMAGES[0]);

void setup() {
  lc.shutdown(0, false);       // Modülü uyku modundan çıkar / Wake up the module from power-save mode
  lc.setIntensity(0, 8);       // Parlaklığı orta seviyeye ayarla (0-15) / Set brightness to medium level (0-15)
  lc.clearDisplay(0);          // Başlangıçta ekranı temizle / Clear the display at startup
}

void loop() {
  // Resim dizisindeki her bir kareyi döner / Loops through each frame in the images array
  for (int i = 0; i < IMAGES_LEN; i++) {
    for (int row = 0; row < 8; row++) { // 8 satırı tek tek yazdırır / Prints 8 rows one by one
      lc.setRow(0, row, IMAGES[i][row]);
    }
    delay(1000); // Görseller arası 1 saniye bekleme / 1 second delay between images
  }
}
