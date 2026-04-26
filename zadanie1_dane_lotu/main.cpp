#include <iostream>
#include <string>

int main()
{
    // Wczytaj kolejno: numer lotu (string), liczbe pasazerow (int),
    // dystans w km (int), predkosc przelotowa w km/h (double)
    std::string numerLotu;
    int liczbaPasazerow;
    int dystansINkm;
    double predkoscPrzelotowa;

    std::cout << "Podaj numer lotu(string): ";
    std::cin >> numerLotu;
    std::cout << "Podaj liczbe pasazerow(int): ";
    std::cin >> liczbaPasazerow;
    std::cout << "Podaj dystans lotu w km(int) ";
    std::cin >> dystansINkm;
    std::cout << "Podaj predkosc przelotowa km/h(double) ";
    std::cin >> predkoscPrzelotowa;

    // Oblicz czas lotu:
    //   flightHours = dystans / predkosc  — uwaga na dzielenie int/int!
    double flightHours = dystansINkm / predkoscPrzelotowa;
    //   hours  = czesc calkowita flightHours
    int hours = (int)flightHours;
    //   minutes = czesc ulamkowa * 60
    int minutes = (flightHours - hours) * 60;
    // std::cout << "Liczba godzin i min " << hours << ' ' << minutes << "liczba godzin double "<< flightHours;
    //  Wyswietl dokladnie w tym formacie:
    //    --- Podsumowanie ---
    //    Lot: LO452
    //    Pasazerowie: 180
    //    Dystans: 1200 km
    //    Czas lotu: 1 godz. 24 min.
    std::cout << "--- Podsumowanie ---\n"
              << "Lot: " << numerLotu << std::endl
              << "Pasazerowie: " << liczbaPasazerow << std::endl
              << "Dystans: " << dystansINkm << " km" << std::endl
              << "Czas lotu: " << hours << " godz. " << minutes << " min." << std::endl;
    return 0;
}
