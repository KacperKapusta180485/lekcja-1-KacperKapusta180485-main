#!/usr/bin/env bash
# ============================================================
# Automatyczne testy – C++ Lekcja 1
# Uruchom z katalogu głównego repo: bash tests/run_tests.sh
# ============================================================

PASS=0
FAIL=0
TOTAL=0
mkdir -p tests/results

run_test() {
    local task="$1"      # np. zadanie1_dane_lotu
    local name="$2"      # opis testu
    local input="$3"     # wejście dla programu
    local expected="$4"  # oczekiwany fragment wyjścia
    local points="$5"    # liczba punktów

    TOTAL=$((TOTAL + points))

    # Kompiluj
    cd "$task" 2>/dev/null || { echo "SKIP [$task] – brak katalogu"; cd ..; return; }
    g++ main.cpp -o _test_bin 2>/dev/null
    if [ $? -ne 0 ]; then
        echo "FAIL [$task] $name – blad kompilacji (0/$points pkt)"
        FAIL=$((FAIL + points))
        cd ..
        return
    fi

    # Uruchom z limitem czasu 5s
    actual=$(echo "$input" | timeout 5s ./_test_bin 2>/dev/null)
    rm -f _test_bin

    if echo "$actual" | grep -qF "$expected"; then
        echo "PASS [$task] $name (+$points pkt)"
        PASS=$((PASS + points))
        echo "PASS|$task|$name|$points" >> ../tests/results/scores.txt
    else
        echo "FAIL [$task] $name – oczekiwano: '$expected' (0/$points pkt)"
        echo "     otrzymano: $(echo "$actual" | tail -5)"
        FAIL=$((FAIL + points))
        echo "FAIL|$task|$name|0" >> ../tests/results/scores.txt
    fi
    cd ..
}

echo "======================================================"
echo " Testy automatyczne – C++ Lekcja 1"
echo "======================================================"

# ── Zadanie 1 ──────────────────────────────────────────────
run_test "zadanie1_dane_lotu"     "Lot krotki 500km/500kmh"     "LO1
100
500
500"     "1 godz. 0 min." 3

run_test "zadanie1_dane_lotu"     "Lot standardowy 1200km/850kmh"     "LO452
180
1200
850"     "1 godz. 24 min." 4

run_test "zadanie1_dane_lotu"     "Lot dlugi 8000km/900kmh"     "LO900
300
8000
900"     "8 godz. 53 min." 3

# ── Zadanie 2 ──────────────────────────────────────────────
run_test "zadanie2_kalkulator_paliwa"     "Zbiornik wystarczy"     "800
600
300
20
500"     "TAK" 4

run_test "zadanie2_kalkulator_paliwa"     "Zbiornik NIE wystarczy"     "1000
500
400
25
900"     "NIE" 3

run_test "zadanie2_kalkulator_paliwa"     "Formatowanie 2 miejsca po przecinku"     "800
600
300
20
500"     "400.00" 3

# ── Zadanie 3 ──────────────────────────────────────────────
run_test "zadanie3_strefa_pogodowa"     "Odwolanie – burza"     "5.0
10
T"     "ODWOLAJ LOT" 3

run_test "zadanie3_strefa_pogodowa"     "Odwolanie – widocznosc < 1km"     "0.5
10
N"     "ODWOLAJ LOT" 2

run_test "zadanie3_strefa_pogodowa"     "Ostrzezenie – widocznosc 2.5km"     "2.5
25
N"     "LOT Z OSTRZEZENIEM" 3

run_test "zadanie3_strefa_pogodowa"     "Lot dozwolony"     "10.0
10
N"     "LOT DOZWOLONY" 2

# ── Zadanie 4 ──────────────────────────────────────────────
run_test "zadanie4_kod_lotniska"     "Litera E – Europa Polnocna"     "E"     "Europa Polnocna" 2

run_test "zadanie4_kod_lotniska"     "Litera K – USA"     "K"     "USA" 2

run_test "zadanie4_kod_lotniska"     "Litera Y – Australia"     "Y"     "Australia" 2

run_test "zadanie4_kod_lotniska"     "Litera Z – Chiny"     "Z"     "Chiny" 2

run_test "zadanie4_kod_lotniska"     "Nieznana litera X"     "X"     "nierozpoznany" 2

# ── Zadanie 5 (bonus) ──────────────────────────────────────
run_test "zadanie5_bonus_transponder"     "Kod 7700 nagly wypadek"     "7700"     "wypadek" 2

run_test "zadanie5_bonus_transponder"     "Kod 1200 VFR"     "1200"     "VFR" 2

run_test "zadanie5_bonus_transponder"     "Kod 7500 porwanie"     "7500"     "Porwanie" 2

run_test "zadanie5_bonus_transponder"     "Niepoprawna cyfra 4829"     "4829"     "Niepoprawny" 2

run_test "zadanie5_bonus_transponder"     "Zla dlugosc 77"     "77"     "Niepoprawny" 2

# ── Podsumowanie ───────────────────────────────────────────
echo "======================================================"
echo " Wynik: $PASS / $TOTAL punktow"
echo "======================================================"
echo "$PASS/$TOTAL" > tests/results/total.txt
