# Design Pattern – Task 1

Run Loop Simulation

## Deskripsi

Program ini merupakan simulasi sederhana dari **run loop game berbasis kartu**. Program berjalan selama 3 ronde dengan urutan fase yang sama di setiap ronde. Struktur utama dikontrol oleh class `RunSession`, sementara logika seperti input, scoring, dan reward dipisahkan ke class lain agar sistem lebih modular.

## Alur Program

Setiap ronde memiliki urutan berikut:

1. Generate input
2. Compute score
3. Compute reward
4. Update money
5. Shop phase
6. Next round

Urutan ini merupakan **struktur invariant** yang mengatur jalannya program.

## Reflection

Bagian invariant dalam sistem ini adalah urutan fase pada `RunSession`. Class ini hanya mengatur alur program tanpa mengetahui detail dari proses lain.

Komponen seperti `InputGenerator`, `ScoringRule`, dan `RewardRule` bersifat **mutable**, karena dapat diganti dengan implementasi lain tanpa mengubah struktur run loop. Dengan pemisahan ini, sistem menjadi lebih fleksibel dan mudah dikembangkan.
