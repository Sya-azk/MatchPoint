# MatchPoint — FIFA World Cup 2022

Program berbasis C++ untuk mengolah data pertandingan turnamen **FIFA World Cup 2022** (dataset dari Kaggle), menghitung statistik tim, menyusun klasemen otomatis, dan melakukan pencarian data statistik tim di dalam memori.

## Latar Belakang & Tujuan Singkat
Turnamen sepak bola skala besar menghasilkan banyak data pertandingan yang kompleks sehingga kurang efisien jika diolah secara manual. **MatchPoint** dirancang untuk membantu pengolahan statistik pertandingan, penyusunan peringkat klasemen secara terstruktur, serta pencarian informasi tim secara cepat melalui penerapan algoritma *sorting* dan *searching* di C++.

## Fitur Utama
- Membaca dataset pertandingan FIFA World Cup 2022 ke dalam struktur data program.
- Menghitung statistik tim secara otomatis (pertandingan dimainkan, menang, seri, kalah, gol masuk, gol kebobolan, selisih gol, dan poin).
- Mengurutkan klasemen berdasarkan hierarki: **Poin > Selisih Gol > Gol Masuk**.
- Mencari statistik tim berdasarkan nama tim di dalam memori.
- Menampilkan hasil pertandingan, klasemen, dan detail tim secara terstruktur.

## Algoritma & Logika Inti
- **Sorting (Pengurutan Klasemen):** Menggunakan *Selection Sort* untuk menyusun peringkat tim secara menurun berdasarkan prioritas poin tertinggi, lalu selisih gol terbesar, kemudian jumlah gol masuk terbanyak.
- **Searching (Pencarian Tim):** Menggunakan *Linear Search* untuk menemukan dan menampilkan data statistik tim sesuai kata kunci yang dicari.
