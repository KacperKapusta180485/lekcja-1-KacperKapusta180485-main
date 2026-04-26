#include <iostream>
#include <string>
#include <iomanip>

int main()
{
    // Wczytaj kolejno:
    //   znak wywolawczy (string), rodzaj lotu (char: V lub I),
    //   poziom przelotowy w stopach (int), widocznosc w km (double),
    //   pulap chmur w stopach (int), dystans w km (int),
    //   predkosc w km/h (int), paliwo na pokladzie w litrach (double),
    //   zuzycie paliwa l/h (double)
    std::string callsign;   // znak wywolawczy
    char flightType;        // rodzaj lotu: V lub I
    int flightLevel;        // poziom przelotowy w stopach
    double visibility;      // widocznosc w km
    int cloudCeiling;       // pulap chmur w stopach
    int distance;           // dystans w km
    int speed;              // predkosc w km/h
    double fuelOnBoard;     // paliwo na pokladzie w litrach
    double fuelConsumption; // zuzycie paliwa l/h

    // Wczytywanie danych
    std::cout << "Podaj znak wywolawczy: ";
    std::cin >> callsign;

    std::cout << "Podaj rodzaj lotu (V - VFR / I - IFR): ";
    std::cin >> flightType;

    std::cout << "Podaj poziom przelotowy w stopach: ";
    std::cin >> flightLevel;

    std::cout << "Podaj widocznosc w km: ";
    std::cin >> visibility;

    std::cout << "Podaj pulap chmur w stopach: ";
    std::cin >> cloudCeiling;

    std::cout << "Podaj dystans w km: ";
    std::cin >> distance;

    std::cout << "Podaj predkosc w km/h: ";
    std::cin >> speed;

    std::cout << "Podaj paliwo na pokladzie w litrach: ";
    std::cin >> fuelOnBoard;

    std::cout << "Podaj zuzycie paliwa w l/h: ";
    std::cin >> fuelConsumption;
    // Oblicz czas lotu (tak jak w zadaniu 1)

    double flightHours{distance / speed};
    //   hours  = czesc calkowita flightHours
    int hours = (int)flightHours;
    //   minutes = czesc ulamkowa * 60
    int minutes = (flightHours - hours) * 60;

    // Oblicz paliwo:
    //   fuelFlight   = flightHours * zuzycie paliwa
    //   rezerwa      = VFR: 30 min, IFR: 45 min  =>  (minuty / 60.0) * zuzycie paliwa
    //   fuelRequired = fuelFlight + rezerwa
    double fuelFlight{flightHours * fuelConsumption};
    double minutes{};
    switch (flightType)
    {
    case 'V':
        minutes = 30.0;
        break;
    case 'I':
        minutes = 60.0;
    }
    double rezerwa{minutes / 60.0 * fuelConsumption};

    double fuelRequired{fuelFlight + rezerwa};

    // Sprawdz warunki lotu (bool allowed = true, string reason = ""):
    //   VFR: widocznosc >= 5.0, pulap >= 1500 ft, poziom <= 10000 ft
    //   IFR: poziom % 2000 == 1000  (nieparzysty tysiac stop)
    //   oba: paliwo na pokladzie >= fuelRequired

    bool allowed{1};
    std::string fullFlightType;
    if (flightType == 'V')
    {
        fullFlightType = "VFR";
        if (!(visibility >= 5.0))
            allowed = 0;
        if (!((flightLevel >= 1500) && (flightLevel <= 10000)))
            allowed = 0;
    }

    else if (flightType == 'I')
    {
        fullFlightType = "IFR";
        if (!(flightLevel % 2000 == 1000))
            allowed = 0;
    }
    if (!(fuelOnBoard >= fuelRequired))
        allowed = 0;

    // Wyswietl (std::fixed, std::setprecision(2)):
    //   === PLAN LOTU ===
    //   Samolot:    SP-LRA
    //   Rodzaj:     IFR
    //   Poziom:     35000 ft
    //   Dystans:    1200 km
    //   Czas lotu:  1 godz. 24 min.
    //
    //   === PALIWO ===
    //   Wymagane (lot):    423.53 l
    //   Rezerwa (45 min):  225.00 l
    //   Razem wymagane:    648.53 l
    //   Na pokladzie:      850.00 l
    //   Bilans paliwa:     OK
    //
    //   === DECYZJA ===
    //   Lot dozwolony: TAK

    if (flightType ==)

        std::cout << "=== PLAN LOTU ===\n Samolot:    " << callsign
                  << "\nRodzaj:     " << fullFlightType
                  << "\nPoziom:     " << flightLevel 
                  << "\nDystans:    " << distance 
                  <<"\nCzas lotu:  " << hours << " godz. " << minutes << " min.";

    return 0;
}
