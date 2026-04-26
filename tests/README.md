# Testy automatyczne

## Uruchomienie lokalne (Windows – Git Bash lub WSL)
```bash
bash tests/run_tests.sh
```

## Struktura testów
Każdy test:
1. Kompiluje `main.cpp` w danym zadaniu
2. Podaje dane wejściowe przez `stdin`
3. Sprawdza czy wyjście zawiera oczekiwany fragment tekstu
4. Przyznaje punkty w razie sukcesu

## Punktacja
| Zadanie | Maks. punktów |
|---------|---------------|
| Zadanie 1 | 10 |
| Zadanie 2 | 10 |
| Zadanie 3 | 10 |
| Zadanie 4 | 10 |
| Zadanie 5 (BONUS) | 10 |
| **Razem** | **40 (+10 bonus)** |

Wyniki zapisywane są w `tests/results/`.
