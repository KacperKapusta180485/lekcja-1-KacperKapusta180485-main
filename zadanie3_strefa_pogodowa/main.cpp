#include <iostream>
#include <string>

int main()
{
    // Wczytaj: widocznosc w km (double), predkosc wiatru w wezlach (int),
    // czy sa burze na trasie (char: T lub N)
    // Wczytaj: widocznosc w km (double), predkosc wiatru w wezlach (int),
    // czy sa burze na trasie (char: T lub N)
    double widocznosc{};
    std::cout << "Podaj widocznosc w km: ";
    std::cin >> widocznosc;

    int predkoscWiatru{};
    std::cout << "Podaj predkosc wiatru w wezlach: ";
    std::cin >> predkoscWiatru;

    char czyBurze{};
    std::cout << "Czy sa burze na trasie (T lub N): ";
    std::cin >> czyBurze;
    // Sprawdzaj warunki OD NAJCIEZSZEGO — kolejnosc ma znaczenie!
    //   burza == 'T'               => "ODWOLAJ LOT"
    //   widocznosc < 1.0           => "ODWOLAJ LOT"
    //   wiatr > 50                 => "ODWOLAJ LOT"
    //   widocznosc < 3.0 || wiatr > 30  => "LOT Z OSTRZEZENIEM"
    //   w pozostalych przypadkach  => "LOT DOZWOLONY"
    if ((czyBurze == 'T') || (widocznosc < 1.0) || (predkoscWiatru > 50))
    {
        std::cout << "ODWOLAJ LOT";
    }
    else if ((widocznosc < 3.0) || (predkoscWiatru > 30))
    {
        std::cout << "LOT Z OSTRZEZENIEM";
    }
    else
    {
        std::cout << "LOT DOZWOLONY";
    }
    // Wyswietl dokladnie w tym formacie:
    //   Decyzja: LOT Z OSTRZEZENIEM
    //   Powod:    Ograniczona widocznosc

    return 0;
}
