# 🍔 Restaurant App

Aplikacion i thjeshtë në konzolë, i shkruar në C++, për të porositur ushqim në një restaurant: zgjidhni produktet, menaxhoni shportën dhe kryeni pagesën.

*Veglat bazë softuerike, FIEK, Universiteti i Prishtinës “Hasan Prishtina”.*

## ✨ Funksionalitetet

- **Menu e ushqimeve**: zgjedhje e produktit dhe sasisë (1 deri 20)
- **Shporta**: shfaqje e produkteve dhe totalit, fshirje e produkteve
- **Pagesa**: me kesh ose kartelë, me mundësi anulimi (simulim, pa pagesë reale)
- **Validim i hyrjeve**: hyrjet e pavlefshme nuk e prishin programin

## 🚀 Si ta nisni

Nevojitet [Git](https://git-scm.com/) dhe një kompajler me C++11 (p.sh. g++).

```bash
git clone https://github.com/USERNAME/restaurant-cpp.git
cd restaurant-cpp
g++ -std=c++11 main.cpp food_menu.cpp cart.cpp checkout.cpp -o restaurant
./restaurant
```

Në Windows (PowerShell) nisni me `.\restaurant.exe`.

## 🖥️ Përdorimi

```text
===== RESTAURANTI =====
1. Menu e ushqimeve
2. Shporta
3. Pagesa (Checkout)
0. Dil
Zgjedhja:
```

Shkruani numrin e opsionit dhe shtypni Enter.

| Produkti | Çmimi |
|---|---|
| Hamburger | 3.50 EUR |
| Pizza | 5.00 EUR |
| Sallatë | 2.50 EUR |
| Pasta | 4.50 EUR |
| Coca-Cola | 1.50 EUR |

## 📊 Diagrami i rrjedhës

Algoritmi është dokumentuar në `GrupiX.drawio`. Hapeni në [draw.io](https://app.diagrams.net/). Çdo funksion kryesor ka faqen e vet.

## 👥 Ekipi

| Anëtari | Përgjegjësia | Skedari |
|---|---|---|
| Redon | Menuja kryesore dhe struktura | `main.cpp`, `restaurant.h` |
| Raze | Menuja e ushqimeve | `food_menu.cpp` |
| Resa | Shporta | `cart.cpp` |
| Rilindi | Pagesa | `checkout.cpp` |

## 🤝 Si të kontribuoni

1. Përditësoni `main`: `git checkout main && git pull`
2. Krijoni një branch: `git checkout -b feature/emri-i-ndryshimit`
3. Bëni ndryshimet, kompajloni dhe testoni
4. Bëni commit me mesazh të qartë dhe `git push -u origin feature/emri-i-ndryshimit`
5. Hapni një Pull Request. Bëhet merge vetëm pas review nga një anëtar tjetër
