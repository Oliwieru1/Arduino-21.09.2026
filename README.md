⚙️ Sterowanie Silnikiem DC za Pomocą Arduino
📋 Opis projektu

Projekt przedstawia system sterowania silnikiem prądu stałego (DC) przy użyciu płytki Arduino.

Układ umożliwia:

Regulację prędkości obrotowej silnika.
Zmianę kierunku obrotów (przód / tył).
Zatrzymanie silnika w pozycji neutralnej.
Sterowanie mocą silnika za pomocą sygnału PWM.

Wartość sterująca pobierana jest z wejścia analogowego A0. Na jej podstawie program określa kierunek obrotów oraz prędkość silnika.

🛠️ Wykorzystane komponenty
1x Arduino Uno / Nano / Mega
1x silnik prądu stałego (DC)
1x potencjometr (np. 10 kΩ)
1x sterownik silnika z mostkiem H (np. L298N lub kompatybilny)
Przewody połączeniowe
Zasilanie odpowiednie dla silnika

Uwaga: Silnika DC nie należy podłączać bezpośrednio do pinów Arduino. Należy użyć odpowiedniego sterownika silnika.

🔌 Schemat podłączenia
Element	Pin Arduino	Funkcja
PWM sterownika	9	Regulacja prędkości
Kierunek 1	7	Sterowanie kierunkiem
Kierunek 2	8	Sterowanie kierunkiem
Potencjometr – środkowa nóżka	A0	Sygnał sterujący
Podłączenie potencjometru
Pierwsza nóżka potencjometru → 5V Arduino.
Środkowa nóżka potencjometru → A0.
Trzecia nóżka potencjometru → GND.
Podłączenie sterownika silnika
Wejście PWM sterownika → pin 9 Arduino.
Wejście kierunku 1 → pin 7 Arduino.
Wejście kierunku 2 → pin 8 Arduino.
Wyjścia silnikowe sterownika → zaciski silnika DC.
Masa Arduino i sterownika musi być wspólna.
⚙️ Zasada działania

Program odczytuje wartość analogową z wejścia A0 w zakresie od 0 do 1023.

Następnie przelicza ją na wartość procentową od -100% do 100%.

Wartość procentowa	Działanie
-100%	Maksymalna prędkość do tyłu
-50%	50% prędkości do tyłu
0%	Silnik zatrzymany
50%	50% prędkości do przodu
100%	Maksymalna prędkość do przodu
1. Odczyt sygnału analogowego
cpp
int odczyt = analogRead(A0);


Funkcja analogRead() odczytuje wartość z potencjometru lub innego źródła sygnału analogowego.

2. Przeliczenie wartości na procenty
cpp
int procent = map(odczyt, 0, 1023, -100, 100);


Odczytana wartość zostaje przeliczona na zakres od -100 do 100.

3. Martwa strefa
cpp
if (abs(procent) < 3) {
  procent = 0;
}


Martwa strefa eliminuje przypadkowe ruchy silnika w pobliżu pozycji neutralnej.

4. Regulacja prędkości PWM
cpp
int pwm = map(abs(procent), 0, 100, 0, 255);


Wartość bezwzględna procentów jest przeliczana na zakres PWM od 0 do 255.

5. Sterowanie kierunkiem obrotów

Program wykorzystuje dwa wyjścia cyfrowe:

Kierunek do przodu: HIGH / LOW
Kierunek do tyłu: LOW / HIGH
Zatrzymanie: LOW / LOW

Prędkość silnika regulowana jest za pomocą funkcji analogWrite().

🔄 Schemat działania programu
text
       START
         |
         v
   Odczyt wejścia A0
         |
         v
   Przeliczenie na %
         |
         v
   Sprawdzenie martwej strefy
         |
         v
     Jaki kierunek?
       /   |   \
      /    |    \
   Tył   Stop   Przód
    |      |      |
    v      v      v
  LOW    LOW    HIGH
  HIGH   LOW    LOW
    \      |      /
     \     |     /
      v    v    v
    Ustawienie PWM
         |
         v
   Wyświetlenie danych
      w Serial Monitor
         |
         v
      Opóźnienie
       50 ms
         |
         v
     Powtórzenie

📟 Monitor portu szeregowego

Program przesyła informacje do monitora portu szeregowego z prędkością 9600 baud.

Przykładowy wynik:

text
Sterowanie: 50% | PWM: 127
Sterowanie: 75% | PWM: 191
Sterowanie: 0% | PWM: 0
Sterowanie: -50% | PWM: 127
Sterowanie: -100% | PWM: 255


Dzięki temu można na bieżąco obserwować wartość sterowania oraz aktualną moc PWM.

💻 Uruchomienie projektu
Podłącz potencjometr do wejścia A0.
Podłącz sterownik silnika do pinów 7, 8 i 9.
Podłącz silnik do wyjść sterownika.
Zapewnij odpowiednie zasilanie silnika.
Otwórz Arduino IDE.
Wczytaj plik SterowanieSilnikiem.ino.
Wybierz odpowiednią płytkę Arduino i port COM.
Wgraj program na płytkę.
Otwórz Serial Monitor i ustaw prędkość 9600 baud.
Obracaj potencjometrem, aby zmieniać prędkość i kierunek obrotów silnika.
📁 Struktura projektu
text
Sterowanie-Silnikiem-Arduino/
│
├── SterowanieSilnikiem.ino
└── README.md

🎯 Cel projektu

Celem projektu jest poznanie podstaw sterowania silnikami DC przy użyciu Arduino oraz praktyczne wykorzystanie:

Odczytu sygnałów analogowych.
Funkcji analogRead().
Regulacji prędkości za pomocą PWM.
Funkcji analogWrite().
Sterowania kierunkiem obrotów za pomocą mostka H.
Funkcji map() i abs().
Komunikacji przez port szeregowy.
⚠️ Uwagi
Silnik musi być podłączony przez odpowiedni sterownik.
Zasilanie sterownika i silnika powinno być dostosowane do parametrów silnika.
Należy zapewnić wspólną masę Arduino i sterownika.
Pin 9 musi obsługiwać PWM (np. Arduino Uno).
Program ma charakter edukacyjny.

Technologia: Arduino / C++
Platforma: Arduino Uno / Nano / Mega
Sterowanie: Analogowe + PWM
Zakres sterowania: -100% do 100%
Rozdzielczość PWM: 0–255
Interfejs: Potencjometr + Serial Monitor
