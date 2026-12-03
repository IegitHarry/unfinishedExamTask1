# Baza danych uczniów (C++)

Niewielki projekt konsolowy w C++, który wczytuje uczniów z pliku tekstowego i porządkuje ich w klasy oraz szkołę. Opiera się na trzech zagnieżdżonych klasach: `Student`, `StudentsClass` i `School`.

> **Status:** projekt w trakcie tworzenia. Zobacz [Plan prac](#plan-prac), aby sprawdzić, co jest gotowe, a co dopiero planowane.

## Format pliku wejściowego

Program czyta plik `file.txt`, w którym każdy uczeń zapisany jest w osobnej linii w postaci:

```
imię nazwisko klasa numer
```

Przykład:

```
Jan Kowalski 2ATI 5
Anna Nowak 2ATI 7
Piotr Zielinski 3BTI 12
```

Pola oddzielone są białymi znakami, więc żadne z nich nie może zawierać spacji.

## Struktura projektu

| Klasa | Zadanie | Metody |
|-------|---------|--------|
| `Student` (uczeń) | Przechowuje dane jednego ucznia (imię, nazwisko, skrót klasy, numer) | `getData()` wczytuje jednego ucznia z pliku, `saveData()` zapisuje jednego ucznia do pliku, `displayData()` wypisuje jednego ucznia |
| `StudentsClass` (klasa) | Przechowuje dynamiczny `vector<Student>` oraz rozmiar (na początku 0, po pierwszym uczniu 1) | `getClassData()` wczytuje uczniów za pomocą `Student::getData()`, `displayClassData()`, `saveClassToFile()`, `sortClass()` (planowane: sortowanie wg nazwisk) |
| `School` (szkoła) | Przechowuje dynamiczny `vector<StudentsClass>` | `getSchoolData()` (planowane: wczytywanie z użyciem metody wczytującej klasę), `displaySchoolData()`, `saveSchoolToFile()`, `sortSchool()` (planowane: sortowanie wg nazw klas) |

## Kompilacja i uruchomienie

Wymagany jest kompilator obsługujący C++11 (lub nowszy), na przykład GCC lub MinGW.

```bash
g++ -std=c++11 -o students main.cpp
./students
```

Plik `file.txt` należy umieścić w katalogu, z którego uruchamiany jest program.

## Aktualne działanie

Funkcja `main()` tworzy obecnie jeden obiekt `StudentsClass`, wczytuje do niego **wszystkich** uczniów z pliku `file.txt` i wypisuje ich.

## Plan prac

- [x] `Student`: wczytywanie, zapisywanie i wypisywanie jednego ucznia
- [x] `StudentsClass`: wczytywanie, wypisywanie i zapisywanie całej klasy
- [x] `School`: wypisywanie i zapisywanie wszystkich klas
- [ ] `StudentsClass::sortClass()`: sortowanie uczniów wg nazwisk
- [ ] `School::getSchoolData()`: podział uczniów na klasy według skrótu klasy
- [ ] `School::sortSchool()`: sortowanie klas wg nazw
- [ ] Dodanie nazwy klasy do `StudentsClass`, aby szkoła mogła znaleźć właściwą klasę dla każdego ucznia
- [ ] Zapis do osobnego pliku zamiast do strumienia wejściowego
- [ ] Wykorzystanie `School` w `main()` zamiast pojedynczej klasy

## Znane ograniczenia

- `Student::saveData()` zapisuje do tego samego globalnego strumienia `fstream`, który służy do odczytu. Po wczytaniu całego pliku strumień jest w stanie końca pliku, więc zapis nie zadziała, dopóki strumień nie zostanie zresetowany lub nie zostanie użyty osobny plik wyjściowy.
- `StudentsClass::getClassData()` wczytuje cały plik do jednej klasy i nie filtruje jeszcze uczniów według klasy.
