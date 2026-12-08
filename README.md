# EEZYbotARM MK2 Robot Kolu

## Proje Hakkında

Bu proje, EEZYbotARM MK2 model robot kolunun Arduino Uno kullanılarak kontrol edilmesini amaçlamaktadır.

Robot kolunun hareketleri servo motorlar aracılığıyla gerçekleştirilmekte, kontrol işlemleri ise kızılötesi (IR) kumanda üzerinden sağlanmaktadır.

## Kullanılan Donanımlar

- Arduino Uno

- 3 adet MG995 servo motor

- 1 adet MG90S servo motor

- HX1838 kızılötesi alıcı

- Kızılötesi kumanda

## Kullanılan Yazılımlar ve Kütüphaneler

- Arduino IDE

- C/C++

- `Servo.h`

- `IRremote`

## Çalışma Mantığı

Robot kolu, kızılötesi kumandadan gönderilen komutları alarak önceden belirlenmiş hareketleri gerçekleştirir.

Servo motorlar, robot kolunun farklı eksenlerde hareket etmesini ve kıskacın açılıp kapanmasını sağlar.
