# Kapanış Zamanlama

🇹🇷 [Türkçe](#-türkçe) | 🇬🇧 [English](#-english)

---

## 🇹🇷 Türkçe

Windows işletim sistemi için C++ ile geliştirilmiş hafif bir **Zamanlı Bilgisayar Kapatma ve İptal Aracı**. Yerleşik saat/dakika → saniye hesaplayıcısı içerir ve zamanlanmış kapatma işlemini tek tuşla iptal etmeye olanak tanır.

### Özellikler

- **Yerleşik Saniye Hesaplayıcı (`k`):** Başlangıç ekranında `k` tuşuna basıldığında girilen saat ve dakika değerlerini otomatik olarak saniyeye (`Saat × 3600 + Dakika × 60`) çevirir.
- **Zamanlı Kapatma (`shutdown -s -t`):** Girilen saniye değeriyle Windows `shutdown -s -t <saniye>` komutunu zamanlar ve kalan süreyi `saat / dakika / saniye` cinsinden ekrana yazdırır.
- **Tek Tuşla İptal (`shutdown -a`):** Zamanlayıcı kurulduktan sonra konsol açıkken `k` tuşuna basıldığında `shutdown -a` komutu çalıştırılarak planlanan kapatma işlemi anında iptal edilir.

### Kullanım

1. Programı başlatın.
2. Doğrudan saniye girmek için herhangi bir tuşa (ör. `Space` veya `Enter`) basıp saniye değerini yazın; önce saat/dakika hesaplamak isterseniz `k` tuşuna basın.
3. Kapatma zamanlandıktan sonra vazgeçerseniz konsolda `k` tuşuna basarak işlemi iptal edin (veya herhangi bir komut satırından `shutdown -a` çalıştırın).

### Derleme ve Çalıştırma

Windows üzerinde MinGW-w64 (`g++`) ile derleyin:

```bash
g++ kapanis_zamanlama.cpp -o kapanis_zamanlama.exe
./kapanis_zamanlama.exe
```

---

## 🇬🇧 English

A lightweight C++ **Windows Shutdown Timer CLI Utility** featuring a built-in hour/minute-to-second calculator and single-key cancellation for scheduled shutdowns.

### Features

- **Built-in Second Calculator (`k`):** Press `k` at startup to convert hours and minutes into total seconds (`hours × 3600 + minutes × 60`).
- **Scheduled Shutdown (`shutdown -s -t`):** Schedules a Windows system shutdown (`C:\Windows\System32\shutdown -s -t <seconds>`) and displays the human-readable countdown breakdown in hours, minutes, and seconds.
- **Instant Cancellation (`shutdown -a`):** Press `k` while the utility remains open to invoke `shutdown -a` and abort the scheduled shutdown immediately.

### Usage

1. Run the executable on Windows.
2. Press `k` first if you want to calculate seconds from hours and minutes, or press another key to enter the target duration in seconds directly.
3. Once scheduled, press `k` in the console window at any time to cancel the pending shutdown (or run `shutdown -a` from any terminal).

### Build & Run

Compile on Windows with MinGW-w64 (`g++`):

```bash
g++ kapanis_zamanlama.cpp -o kapanis_zamanlama.exe
./kapanis_zamanlama.exe
```

---

## Lisans / License

Bu proje [MIT Lisansı](LICENSE) altında lisanslanmıştır. / Licensed under the [MIT License](LICENSE).
