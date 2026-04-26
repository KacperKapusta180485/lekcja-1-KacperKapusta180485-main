# Zadanie 4: Prefiks ICAO 🗺️  (10 pkt)

## Opis
Kody ICAO lotnisk składają się z 4 liter — pierwsza określa region świata.
Na przykład **EPWA** to Warszawa Chopin (E = Europa Północna, P = Polska).
Napisz program rozpoznający region na podstawie pierwszej litery kodu.

System ICAO powstał w 1944 roku i dziś obejmuje ponad 40 000 lotnisk.
Każde lotnisko na świecie ma unikalny 4-literowy identyfikator, który
piloci i kontrolerzy używają w planach lotu i komunikacji radiowej.

## Jak uruchomić
Otwórz `main.cpp` w VS Code i kliknij **▶ Run C/C++ File**.

## Wymagania
Użytkownik wpisuje **jedną wielką literę**.
Program używa instrukcji `switch` i wyświetla region oraz przykładowe lotnisko.

| Litera | Region | Przykład |
|--------|--------|---------|
| E | Europa Północna | EPWA — Warszawa Chopin |
| L | Europa Południowa | LIRF — Rzym Fiumicino |
| K | USA (kontynentalne) | KJFK — Nowy Jork JFK |
| U | Rosja / WNP | UUEE — Moskwa Szeremietiewo |
| Z | Chiny | ZBAA — Pekin Capital |
| Y | Australia | YSSY — Sydney Kingsford |
| inne | Region nierozpoznany | — |

Wyjście (dokładny format):
```
Region:   Europa Polnocna
Przyklad: EPWA - Warszawa Chopin
```

## Wskazówki
- `switch` działa na typie `char`
- Każdy `case` **musi** kończyć się `break;`
- `default:` obsługuje wszystkie nieznane wartości
- Brak `break` powoduje "fall-through" — program wykonuje kolejne case!

## Punktacja
| Test | Punkty |
|------|--------|
| Litera E (Europa Polnocna) | 2 |
| Litera K (USA) | 2 |
| Litera Y (Australia) | 2 |
| Litera Z (Chiny) | 2 |
| Nieznana litera (np. X) | 2 |
