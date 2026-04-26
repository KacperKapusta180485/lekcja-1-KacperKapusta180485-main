# Zadanie 1: Dane lotu ✈️  (10 pkt)

## Opis
Napisz program, który wczytuje podstawowe dane lotu i wyświetla podsumowanie
wraz z **szacowanym czasem lotu**.

## Jak uruchomić
Otwórz `main.cpp` w VS Code i kliknij **▶ Run C/C++ File**.

## Wymagania
Program pyta kolejno o:
1. Numer lotu (`string`) — np. `LO452`
2. Liczbę pasażerów (`int`)
3. Dystans w km (`int`)
4. Prędkość przelotową w km/h (`double`)

Program wyświetla na końcu **dokładnie** (liczy się format!):
```
--- Podsumowanie ---
Lot: LO452
Pasazerowie: 180
Dystans: 1200 km
Czas lotu: 1 godz. 24 min.
```

## Wskazówki
- Czas lotu (h) = dystans / prędkość
- Godziny = część całkowita wyniku
- Minuty = (część ułamkowa) × 60
- **Pułapka:** `1200 / 850` = 1 (int!). Użyj rzutowania: `(double)distanceKm / speedKmh`

## Punktacja
| Test | Punkty |
|------|--------|
| Lot krótki (500 km / 500 km/h → 1 godz. 0 min.) | 3 |
| Lot standardowy (1200 km / 850 km/h → 1 godz. 24 min.) | 4 |
| Lot długodystansowy (8000 km / 900 km/h → 8 godz. 53 min.) | 3 |
