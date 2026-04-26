# Zadanie 2: Kalkulator paliwa ⛽  (10 pkt)

## Opis
Przed każdym lotem pilot musi sprawdzić, czy zbiornik pomieści wymagane paliwo
(z rezerwą bezpieczeństwa). Napisz kalkulator wspomagający tę decyzję.

Przepisy ICAO wymagają, żeby samolot lądował z minimalną rezerwą paliwa
na 45 minut lotu (loty VFR) lub 30 minut (loty IFR). W tym zadaniu rezerwa
podawana jest jako procent paliwa minimalnego.

## Jak uruchomić
Otwórz `main.cpp` w VS Code i kliknij **▶ Run C/C++ File**.

## Wymagania
Dane wejściowe:
1. Dystans lotu (km) — `double`
2. Prędkość przelotowa (km/h) — `double`
3. Zużycie paliwa (l/h) — `double`
4. Rezerwa bezpieczeństwa (%) — `int`
5. Pojemność zbiornika (l) — `double`

Wyjście (dokładny format, 2 miejsca po przecinku):
```
Czas lotu:         1.33 h
Paliwo minimalne:  400.00 l
Paliwo z rezerwa:  480.00 l
Zbiornik wystarczy: TAK
```

## Wskazówki
- `#include <iomanip>` → `std::fixed << std::setprecision(2)`
- Rezerwa: `fuelWithReserve = minFuel * (1.0 + reservePercent / 100.0)`
- **Pułapka:** `reservePercent / 100` = 0 (int!). Użyj `100.0`

## Punktacja
| Test | Punkty |
|------|--------|
| Zbiornik wystarczy (800 km / 600 km/h / 300 l/h / 20% / 500 l) | 4 |
| Zbiornik NIE wystarczy (1000 km / 500 km/h / 400 l/h / 25% / 900 l) | 3 |
| Poprawne formatowanie (2 miejsca po przecinku) | 3 |
