Sterowanie silnikiem za pomocą klawiatury 4x4 i wyświetlacza LCD
Opis projektu

Projekt przedstawia prosty system sterowania silnikiem za pomocą klawiatury matrycowej 4x4 oraz wyświetlacza LCD 16x2. Układ został oparty na platformie Arduino.

Użytkownik może włączyć urządzenie, wybrać jeden z dwóch dostępnych programów pracy silnika oraz obserwować aktualny stan urządzenia na wyświetlaczu LCD.

Wykorzystane elementy
Arduino
Wyświetlacz LCD 16x2
Klawiatura matrycowa 4x4
Silnik elektryczny
Moduł sterujący silnikiem (np. tranzystor lub sterownik)
Przewody połączeniowe
Wykorzystane biblioteki

Projekt wykorzystuje następujące biblioteki Arduino:

Adafruit_LiquidCrystal.h – obsługa wyświetlacza LCD.
Keypad.h – obsługa klawiatury matrycowej 4x4.
Podłączenie elementów
Klawiatura 4x4
Element	Pin Arduino
Rząd 1	2
Rząd 2	3
Rząd 3	4
Rząd 4	5
Kolumna 1	6
Kolumna 2	7
Kolumna 3	8
Kolumna 4	9
Silnik
Element	Pin Arduino
Sterowanie silnikiem	10
Wyświetlacz LCD

Wyświetlacz jest obsługiwany przez bibliotekę Adafruit_LiquidCrystal.

Dostępne programy

W urządzeniu dostępne są dwa programy pracy silnika:

Program	Czas pracy
STANDARD	5 sekund
BAWEŁNA	3,5 sekundy
Obsługa urządzenia
Po uruchomieniu Arduino na wyświetlaczu pojawia się komunikat Wylaczone.
Naciśnięcie przycisku 0 powoduje przejście do menu wyboru programu.
W menu dostępne są następujące opcje:
1 – uruchomienie programu STANDARD.
2 – uruchomienie programu BAWEŁNA.
0 lub * – powrót do stanu wyłączenia.
Po wybraniu programu silnik zostaje uruchomiony.
Na wyświetlaczu pojawia się nazwa aktualnie wykonywanego programu.
Po upływie określonego czasu silnik zostaje wyłączony.
Wyświetlacz pokazuje komunikat o zakończeniu programu.
Po 1,5 sekundy urządzenie wraca do stanu wyłączonego.
Logika działania

Program wykorzystuje automat stanów (enum Stan), który odpowiada za kontrolowanie pracy urządzenia.

Dostępne stany:

STAN_WYLACZONY – urządzenie jest wyłączone.
STAN_MENU – użytkownik wybiera program.
STAN_STANDARD – wykonywany jest program STANDARD.
STAN_BAWELNA – wykonywany jest program BAWEŁNA.

Do odmierzania czasu pracy silnika wykorzystywana jest funkcja millis(), która pozwala kontrolować czas bez konieczności stosowania opóźnień podczas wykonywania programów.

Uruchomienie projektu
Podłącz wszystkie elementy zgodnie z tabelą połączeń.
Otwórz kod projektu w Arduino IDE.
Zainstaluj wymagane biblioteki:
Adafruit LiquidCrystal
Keypad
Wybierz odpowiednią płytkę Arduino oraz port COM.
Wgraj program na mikrokontroler.
Po uruchomieniu korzystaj z klawiatury, aby wybrać program pracy silnika.
Bezpieczeństwo

Silnika nie należy podłączać bezpośrednio do pinu Arduino. Należy zastosować odpowiedni tranzystor, sterownik silnika lub moduł przekaźnikowy oraz osobne zasilanie dostosowane do parametrów silnika.

Autor

Projekt edukacyjny – sterowanie silnikiem za pomocą Arduino, klawiatury matrycowej i wyświetlacza LCD.
