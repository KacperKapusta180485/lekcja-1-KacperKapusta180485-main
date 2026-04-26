#include <iostream>
#include <string>

int main() {
    std::string code;
    std::cout << "Podaj kod squawk (4 cyfry, 0-7): ";
    std::cin >> code;

    // Krok 1: sprawdz czy kod ma dokladnie 4 znaki
    if (code.length() != 4) {
        std::cout << "BLAD: Niepoprawny kod squawk" << std::endl;
        return 1;
    }

    // Krok 2: sprawdz czy kazda cyfra jest z zakresu '0'-'7'
    for (int i = 0; i < 4; i++) {
        if (code[i] < '0' || code[i] > '7') {
            std::cout << "BLAD: Niepoprawny kod squawk" << std::endl;
            return 1;
        }
    }

    // Krok 3: ✅ Uzyj if/else if zamiast switch
    std::string znaczenie;

    if (code == "7700") {
        znaczenie = "UWAGA: Nagly wypadek!";
    } else if (code == "7600") {
        znaczenie = "UWAGA: Utrata lacznosci radiowej";
    } else if (code == "7500") {
        znaczenie = "UWAGA: Porwanie samolotu!";
    } else if (code == "7000") {
        znaczenie = "Lot VFR (Europa)";
    } else if (code == "2000") {
        znaczenie = "Lot IFR (Europa)";
    } else {
        znaczenie = "Kod operacyjny";
    }

    std::cout << "Kod: " << code << std::endl;
    std::cout << "Status: POPRAWNY" << std::endl;
    std::cout << "Znaczenie: " << znaczenie << std::endl;

    return 0;
}