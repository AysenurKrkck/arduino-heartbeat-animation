# arduino-heartbeat-animation
8x8 LED Matris üzerinde binary veri formatı ile kalp atışı animasyonu. / Heartbeat animation on 8x8 LED Matrix using binary data format.

❤️ LED Matrix Heartbeat Animation

Bu proje, Arduino ve MAX7219 sürücüsü kullanarak 8x8 LED matris üzerinde bir kalp atışı (pulse) animasyonu oluşturur. Binary (ikili) sistem kullanılarak LED'lerin durumu görselleştirilmiştir.

This project creates a heartbeat (pulse) animation on an 8x8 LED matrix using Arduino and the MAX7219 driver. LED states are visualized using the binary system.

🛠 Teknik Özellikler / Technical Specs

-> Veri Formatı: Binary (0b00000000) formatı ile her LED'in durumu doğrudan kontrol edilir.

-> Dinamik Hesaplama: IMAGES_LEN değişkeni ile animasyon karesi sayısı otomatik olarak hesaplanır; böylece yeni kareler eklemek çok kolaydır.

-> Kütüphane: LedControl.h

![matrixHeart](https://github.com/user-attachments/assets/74aefab9-55bb-4a67-ba06-a876a58a52b1)

