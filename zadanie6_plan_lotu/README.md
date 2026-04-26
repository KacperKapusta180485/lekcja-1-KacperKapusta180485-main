# Zadanie 6: Plan lotu IFR/VFR 🗂️  (10 pkt)

## Opis
Przed każdym lotem pilot składa **plan lotu** — dokument opisujący trasę,
rodzaj lotu i przewidywane parametry. Dwa główne rodzaje lotów to:

- **VFR** (Visual Flight Rules) — lot według zasad wzrokowych, pilot
  nawiguje patrząc na ziemię i horyzont. Wymaga dobrej widoczności.
- **IFR** (Instrument Flight Rules) — lot według wskazań przyrządów,
  możliwy w chmurach i przy złej widoczności. Wymaga kwalifikacji IR.

Napisz program, który na podstawie danych lotu wypisuje kompletny plan
i weryfikuje, czy lot jest dozwolony dla wybranego rodzaju.

## Jak uruchomić
Otwórz `main.cpp` w VS Code i kliknij **▶ Run C/C++ File**.

## Dane wejściowe
1. Znak wywoławczy samolotu (`string`) — np. `SP-LRA`
2. Rodzaj lotu (`char`) — `V` (VFR) lub `I` (IFR)
3. Poziom przelotowy w stopach (`int`) — np. `10000`
4. Widoczność (km) — `double`
5. Pułap chmur (stopy) — `int`
6. Dystans (km) — `int`
7. Prędkość (km/h) — `int`
8. Paliwo na pokładzie (l) — `double`
9. Zużycie paliwa (l/h) — `double`

## Zasady

**Wymagania VFR** (odrzuć jeśli choć jeden warunek niespełniony):
- widoczność >= 5.0 km
- pułap chmur >= 1500 stóp
- poziom przelotowy <= 10000 stóp (VFR nad FL100 wymaga specjalnego zezwolenia)

**Wymagania IFR:**
- brak ograniczeń pogodowych (IFR dozwolony w każdych warunkach)
- poziom przelotowy musi być **nieparzysty × 1000** stóp dla kierunku wschód
  (uproszczenie: po prostu sprawdź czy `flightLevel % 2000 == 1000`)

**Rezerwa paliwa:**
- VFR: 30 minut dodatkowego lotu
- IFR: 45 minut dodatkowego lotu

## Wyjście (dokładny format)
```
=== PLAN LOTU ===
Samolot:    SP-LRA
Rodzaj:     IFR
Poziom:     35000 ft
Dystans:    1200 km
Czas lotu:  1 godz. 24 min.

=== PALIWO ===
Wymagane (lot):    400.00 l
Rezerwa (45 min):  300.00 l
Razem wymagane:    700.00 l
Na pokladzie:      850.00 l
Bilans paliwa:     OK

=== DECYZJA ===
Lot dozwolony: TAK
```

Jeśli lot jest **niedozwolony**, ostatnia linia brzmi:
```
Lot dozwolony: NIE
Powod: [opis powodu]
```

Możliwe powody: `Niewystarczajaca widocznosc VFR`, `Za niski pulap chmur VFR`,
`Poziom przelotowy zbyt wysoki dla VFR`, `Niewystarczajace paliwo`,
`Niepoprawny poziom przelotowy IFR`.

## Wskazówki
- Oblicz czas lotu tak samo jak w zadaniu 1
- Czas lotu w godzinach przyda się do obliczenia paliwa: `fuelFlight = flightHours * fuelPerHour`
- Rezerwa: `fuelReserve = (reserveMinutes / 60.0) * fuelPerHour`
- Sprawdzaj warunki po kolei — zapisz powód odmowy do zmiennej `string reason`
- Użyj `bool allowed = true` i przestawiaj na `false` gdy warunek nie jest spełniony
- `flightLevel % 2000` — operator reszty z dzielenia

## Punktacja
| Test | Punkty |
|------|--------|
| Plan lotu IFR — poprawny, paliwo OK | 3 |
| Plan lotu VFR — odrzucony (zła widoczność) | 2 |
| Plan lotu VFR — dozwolony | 2 |
| Niewystarczające paliwo (IFR) | 2 |
| Poprawne obliczenie czasu lotu | 1 |
