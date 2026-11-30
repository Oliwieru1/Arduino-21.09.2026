Sterowanie silnikiem Arduino – programy STANDARD i BAWEŁNA
1. Opis projektu

Projekt polega na sterowaniu silnikiem za pomocą mikrokontrolera Arduino, klawiatury matrycowej 4x4 oraz wyświetlacza LCD 16x2.

Użytkownik może włączyć urządzenie, wybrać jeden z dwóch dostępnych programów pracy silnika oraz obserwować aktualny stan urządzenia na wyświetlaczu LCD.

Sterowanie odbywa się za pomocą przycisków klawiatury, a czas pracy silnika jest kontrolowany przez funkcję millis().

2. Wykorzystane komponenty
Arduino
Wyświetlacz LCD 16x2
Klawiatura matrycowa 4x4
Silnik elektryczny
Sterownik silnika lub tranzystor
Przewody połączeniowe
3. Wykorzystane biblioteki

W projekcie wykorzystano dwie biblioteki:

Adafruit_LiquidCrystal.h – obsługa wyświetlacza LCD.
Keypad.h – obsługa klawiatury matrycowej 4x4.
4. Podłączenie elementów
Klawiatura matrycowa 4x4
Wyprowadzenie	Pin Arduino
ROW 1	2
ROW 2	3
ROW 3	4
ROW 4	5
COL 1	6
COL 2	7
COL 3	8
COL 4	9
Silnik
Element	Pin Arduino
Sterowanie silnikiem	10
Wyświetlacz LCD

Wyświetlacz LCD 16x2 jest obsługiwany przez bibliotekę Adafruit_LiquidCrystal.

5. Definicje stanów urządzenia

Program wykorzystuje cztery stany zdefiniowane za pomocą dyrektywy #define.

Definicja	Wartość	Opis
WYLACZONA	0	Urządzenie jest wyłączone
WLACZONY	1	Urządzenie oczekuje na wybór programu
STANDARD	2	Uruchomiony program STANDARD
BAWELNA	3	Uruchomiony program BAWEŁNA

Aktualny stan urządzenia przechowywany jest w zmiennej stan typu int.

6. Dostępne programy

Urządzenie posiada dwa programy pracy silnika:

Program	Czas działania silnika
STANDARD	5000 ms (5 sekund)
BAWEŁNA	3500 ms (3,5 sekundy)

Po zakończeniu programu silnik zostaje wyłączony, a na wyświetlaczu pojawia się odpowiedni komunikat.

7. Obsługa urządzenia
Włączanie urządzenia

Po uruchomieniu Arduino na wyświetlaczu pojawia się:

Wylaczone

0 = Wlacz

Naciśnięcie przycisku 0 powoduje przejście do menu wyboru programu.

Wybór programu

Na wyświetlaczu pojawia się:

Wybierz program

1=Std 2=Bawelna

Dostępne przyciski:

1 – uruchomienie programu STANDARD.
2 – uruchomienie programu BAWEŁNA.
0 – powrót do stanu wyłączonego.
* – powrót do stanu wyłączonego.
Praca silnika

Po wybraniu programu silnik zostaje uruchomiony, a wyświetlacz pokazuje nazwę aktywnego programu.

STANDARD – silnik pracuje przez 5 sekund.
BAWEŁNA – silnik pracuje przez 3,5 sekundy.

Po upływie określonego czasu silnik zostaje wyłączony.

Zakończenie programu

Na wyświetlaczu pojawia się komunikat:

Koniec STANDARD
Koniec BAWELNA

Komunikat wyświetlany jest przez 1,5 sekundy. Następnie urządzenie automatycznie wraca do stanu WYLACZONA.

8. Zasada działania programu

Program działa na podstawie instrukcji switch oraz czterech zdefiniowanych stanów.

Każdy stan odpowiada za inną funkcję urządzenia:

WYLACZONA – oczekiwanie na naciśnięcie przycisku 0.
WLACZONY – wyświetlenie menu i oczekiwanie na wybór programu.
STANDARD – uruchomienie silnika na 5 sekund.
BAWELNA – uruchomienie silnika na 3,5 sekundy.

Do odmierzania czasu wykorzystana jest funkcja millis(), która zwraca czas od uruchomienia Arduino w milisekundach.

Zmiennej czasStart przypisywany jest moment rozpoczęcia programu. Następnie sprawdzane jest, czy upłynął wymagany czas pracy silnika.

9. Uruchomienie projektu
Podłącz wszystkie elementy do Arduino zgodnie z tabelą połączeń.
Otwórz projekt w Arduino IDE.
Zainstaluj biblioteki Adafruit_LiquidCrystal oraz Keypad.
Wybierz odpowiednią płytkę Arduino.
Wybierz właściwy port COM.
Wgraj program do mikrokontrolera.
Po uruchomieniu korzystaj z klawiatury, aby wybrać odpowiedni program.
10. Bezpieczeństwo

Silnika nie należy podłączać bezpośrednio do pinu Arduino. Do sterowania silnikiem należy wykorzystać odpowiedni tranzystor, sterownik lub moduł przekaźnikowy. Zasilanie silnika powinno być dostosowane do jego parametrów.

11. Podsumowanie

Projekt umożliwia sterowanie silnikiem za pomocą klawiatury matrycowej oraz wyświetlacza LCD.

Zastosowanie czterech stanów zdefiniowanych przez #define pozwala uporządkować logikę działania urządzenia. Dzięki temu obsługa programu jest prosta i czytelna, a użytkownik może wybierać pomiędzy dwoma programami o różnych czasach pracy silnika.
