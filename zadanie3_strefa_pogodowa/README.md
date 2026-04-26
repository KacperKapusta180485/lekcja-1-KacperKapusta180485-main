# Zadanie 3: Strefa pogodowa 🌩️  (10 pkt)

## Opis
Kontroler lotu ocenia warunki pogodowe i wydaje decyzję o locie.
Zaimplementuj logikę decyzyjną używając `if / else if / else`.

Minimima pogodowe dla lotów komercyjnych są ściśle określone przez przepisy
ICAO i krajowe władze lotnicze. Poniższe progi to uproszczony model.

## Jak uruchomić
Otwórz `main.cpp` w VS Code i kliknij **▶ Run C/C++ File**.

## Dane wejściowe
1. Widoczność (km) — `double`
2. Prędkość wiatru (węzły) — `int`
3. Burze na trasie? — `char` (`T` lub `N`)

## Zasady (kolejność sprawdzania ma znaczenie!)

| Warunek | Decyzja |
|---------|---------| 
| burza == 'T' | `ODWOLAJ LOT` |
| widoczność < 1.0 | `ODWOLAJ LOT` |
| wiatr > 50 | `ODWOLAJ LOT` |
| widoczność < 3.0 **LUB** wiatr > 30 | `LOT Z OSTRZEZENIEM` |
| pozostałe | `LOT DOZWOLONY` |

Wyjście (dokładny format):
```
Decyzja: LOT Z OSTRZEZENIEM
Powod:    Ograniczona widocznosc
```

## Punktacja
| Test | Punkty |
|------|--------|
| Odwołanie z powodu burzy | 3 |
| Odwołanie z powodu widoczności < 1 km | 2 |
| Ostrzeżenie (widoczność 2.5 km, wiatr 25 węzłów) | 3 |
| Lot dozwolony (widoczność 10 km, wiatr 10 węzłów) | 2 |
