#include <iostream>
#include <iomanip>

int main()
{
    // Wczytaj kolejno: dystans (double), predkosc (double),
    // zuzycie paliwa l/h (double), rezerwa % (int), pojemnosc zbiornika (double)
    double dystans{};
    std::cout << "Podaj dystans: ";
    std::cin >> dystans;

    double predkosc{};
    std::cout << "Podaj predkosc: ";
    std::cin >> predkosc;

    double zuzyciePaliwa{};
    std::cout << "Podaj zuzycie paliwa: ";
    std::cin >> zuzyciePaliwa;

    int rezerwaINprocent{};
    std::cout << "Podaj rezerwe w %: ";
    std::cin >> rezerwaINprocent;

    double pojemnoscZbiornika{};
    std::cout << "Podaj pojemnosc zbiornika: ";
    std::cin >> pojemnoscZbiornika;

    // Oblicz:
    //   flightTime     = dystans / predkosc
    double flightTime{dystans / predkosc};
    //   minFuel        = flightTime * zuzycie
    double minFuel{flightTime * zuzyciePaliwa};
    //   fuelWithReserve = minFuel * (1.0 + rezerwa / 100.0)  — uwaga: 100.0 nie 100!
    double fuelWithReserve{minFuel * (1.0 + rezerwaINprocent / 100.0)};
    //   czy zbiornik wystarczy: pojemnosc >= fuelWithReserve

    // Wyswietl z dokladnoscia 2 miejsc po przecinku (std::fixed, std::setprecision(2)):
    //   Czas lotu:         1.33 h
    //   Paliwo minimalne:  400.00 l
    //   Paliwo z rezerwa:  480.00 l
    //   Zbiornik wystarczy: TAK
    std::cout << "Czas lotu: " << std::fixed << std::setprecision(2) << flightTime << " h\n"
              << "Paliwo minimalne: " << minFuel << " l\n"
              << "Paliwo z rezerwa: " << fuelWithReserve << " l\n";
    //  sprawdzenmie czy Zbiornik wystarczy
    if (pojemnoscZbiornika >= fuelWithReserve)
    {
        std::cout << "TAK\n";
    }
    else
    {
        std::cout << "NIE\n";
    }
    return 0;
}
