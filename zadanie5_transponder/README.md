# Zadanie 5: Transponder Mode C 📡  (10 pkt)

## Opis
Każdy samolot ma transponder wysyłający **kod squawk** — 4-cyfrową liczbę
w systemie **ósemkowym** (oktalnym, cyfry 0–7). Kody squawk są przydzielane
przez kontrolerów lotu i pozwalają na identyfikację samolotu na radarze.
Kilka kodów ma specjalne, zarezerwowane znaczenie w całym lotnictwie cywilnym.

Twój program będzie weryfikował, czy kod squawk jest poprawny,
i dekodował jego znaczenie.

## Jak uruchomić
Otwórz `main.cpp` w VS Code i kliknij **▶ Run C/C++ File**.

## Wymagania
Program wczytuje kod squawk jako `string` (4 znaki) i:

1. Sprawdza czy ma dokładnie **4 znaki**
2. Sprawdza czy każda cyfra jest z zakresu **0–7** (system ósemkowy!)
3. Jeśli kod jest niepoprawny → wyświetla `BLAD: Niepoprawny kod squawk`
4. Jeśli poprawny → sprawdza znaczenie:

| Kod | Znaczenie |
|-----|-----------|
| 7500 | UWAGA: Porwanie samolotu! |
| 7600 | UWAGA: Utrata lacznosci radiowej |
| 7700 | UWAGA: Nagly wypadek! |
| 7000 | Lot VFR (Europa) |
| 2000 | Lot IFR (Europa) |
| inne | Kod operacyjny (brak specjalnego znaczenia) |

Wyjście:
```
Kod: 7700
Status: POPRAWNY
Znaczenie: UWAGA: Nagly wypadek!
```

## Wskazówki
- Wczytaj jako `std::string`, sprawdź `code.length() == 4`
- Dostęp do znaków: `code[0]`, `code[1]`, ...
- Sprawdzenie cyfry ósemkowej: `c >= '0' && c <= '7'`
- Porównanie stringa: `if (code == "7700")`
- Użyj `if` do walidacji i `if/else if` do znaczenia

## Punktacja
| Test | Punkty |
|------|--------|
| Kod 7700 (nagły wypadek) | 2 |
| Kod 7000 (VFR Europa) | 2 |
| Kod 7500 (porwanie) | 2 |
| Niepoprawna cyfra oktalna (np. `4829`) | 2 |
| Zła długość (np. `77`) | 2 |
