#include <iostream>

int main()
{
    // Wczytaj jedna wielka litere (char)
    char regionICAO;
    std::cout << "Podaj region ICAO lotniska: ";
    std::cin >> regionICAO;

    // Uzyj switch aby rozpoznac region ICAO i wyswietlic przykladowe lotnisko:
    //   E => Europa Polnocna   | EPWA - Warszawa Chopin
    //   L => Europa Poludniowa | LIRF - Rzym Fiumicino
    //   K => USA               | KJFK - Nowy Jork JFK
    //   U => Rosja / WNP       | UUEE - Moskwa Szeremietiewo
    //   Z => Chiny             | ZBAA - Pekin Capital
    //   Y => Australia         | YSSY - Sydney Kingsford
    //   default => Region nierozpoznany
    switch (regionICAO)
    {
    case 'E':
        std::cout << "Region: Europa Polnocna\nPrzyklad: EPWA - Warszawa Chopin";
        break;
    case 'L':
        std::cout << "Region: Europa Poludniowa\nPrzyklad: LIRF - Rzym Fiumicino";
        break;
    case 'K':
        std::cout << "Region: USA\nPrzyklad: KJFK - Nowy Jork JFK";
        break;
    case 'U':
        std::cout << "Region: Rosja / WNP\nPrzyklad: UUEE - Moskwa Szeremietiewo";
        break;
    case 'Z':
        std::cout << "Region: Chiny\nPrzyklad: ZBAA - Pekin Capital";
        break;
    case 'Y':
        std::cout << "Region: Australia\nPrzyklad: YSSY - Sydney Kingsford";
        break;
    default:
        std::cout << "Region nierozpoznany\nPrzyklad: ";
    }

    // Wyswietl dokladnie w tym formacie:
    //   Region:   Europa Polnocna
    //   Przyklad: EPWA - Warszawa Chopin

    // Pamietaj o break; po kazdym case!

    return 0;
}
