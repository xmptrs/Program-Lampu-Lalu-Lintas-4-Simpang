🚦 Program Lampu Lalu Lintas 4 Simpang

📌 Deskripsi

Program Lampu Lalu Lintas 4 Simpang merupakan sebuah proyek berbasis Arduino yang dirancang untuk mengatur sistem lampu lalu lintas pada empat arah persimpangan jalan secara bergantian.

Program ini menggunakan tiga jenis lampu, yaitu merah, kuning, dan hijau. Setiap simpang mendapatkan giliran untuk berjalan, sedangkan simpang lainnya berada dalam kondisi berhenti.

Proyek ini dibuat sebagai bentuk penerapan teknologi mikrokontroler Arduino dalam sistem pengaturan lalu lintas sederhana.

🎯 Tujuan

- Mempelajari penggunaan Arduino dalam mengendalikan lampu lalu lintas.
- Memahami fungsi lampu merah, kuning, dan hijau.
- Membuat sistem pengaturan lalu lintas otomatis pada empat simpang.
- Memahami penggunaan pin digital dan fungsi "digitalWrite()" pada Arduino.

🛠️ Alat dan Bahan

1. Arduino Uno
2. 12 buah LED (4 merah, 4 kuning, 4 hijau)
3. Resistor
4. Breadboard
5. Kabel jumper
6. Kabel USB
7. Komputer atau laptop

🔌 Konfigurasi Pin Arduino

Simpang| Merah| Kuning| Hijau
Simpang 1| 2| 3| 4
Simpang 2| 5| 6| 7
Simpang 3| 8| 9| 10
Simpang 4| 11| 12| 13

⚙️ Cara Kerja Program

1. Arduino mengaktifkan lampu hijau pada simpang pertama selama 3 detik.
2. Lampu berubah menjadi kuning selama 2 detik.
3. Selanjutnya, giliran berpindah ke simpang kedua.
4. Proses yang sama dilakukan pada simpang ketiga dan keempat.
5. Setelah semua simpang mendapatkan giliran, sistem akan mengulang proses dari awal.

💻 Versi Program

Repository ini memiliki dua versi program:

1. Versi Lengkap

Menggunakan variabel pin dan perintah "digitalWrite()" secara terpisah untuk setiap lampu lalu lintas.

2. Versi Singkat

Menggunakan array dan fungsi "setLampu()" sehingga kode lebih sederhana, ringkas, dan mudah dikembangkan.

⏱️ Durasi Lampu

- Lampu hijau: 3 detik.
- Lampu kuning: 2 detik.
- Lampu merah: Menyesuaikan giliran simpang lainnya.

📚 Teknologi yang Digunakan

- Arduino IDE
- Arduino Uno
- Bahasa pemrograman C/C++

👨‍💻 Pengembang

Proyek pembelajaran Arduino: Program Lampu Lalu Lintas 4 Simpang.

📝 Catatan

Program ini merupakan simulasi pembelajaran sistem lampu lalu lintas menggunakan Arduino dan bukan sistem yang ditujukan untuk mengatur lalu lintas jalan raya secara langsung.
