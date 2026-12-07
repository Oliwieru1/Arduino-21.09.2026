🚦 Sygnalizacja Świetlna na Arduino
📋 Opis projektu

Projekt przedstawia dwukierunkową sygnalizację świetlną zrealizowaną przy użyciu płytki Arduino (np. Uno, Nano lub Mega).

Układ steruje czterema diodami LED, które reprezentują światła czerwone i zielone dla dwóch niezależnych kierunków ruchu.

Program automatycznie przełącza światła w określonych odstępach czasu, tworząc cykliczny system sygnalizacji o łącznym czasie trwania 12 sekund.

🛠️ Wykorzystane komponenty

Do wykonania projektu potrzebne są:

1x Arduino Uno / Nano / Mega
2x czerwona dioda LED
2x zielona dioda LED
4x rezystor 220 Ω lub 330 Ω
1x płytka stykowa (breadboard)
Przewody połączeniowe
🔌 Schemat podłączenia

Każda dioda LED podłączona jest do osobnego pinu cyfrowego Arduino przez rezystor ograniczający prąd.

Element	Pin Arduino	Funkcja
🔴 Czerwona LED 1	9	Czerwone światło – kierunek 1
🟢 Zielona LED 1	10	Zielone światło – kierunek 1
🔴 Czerwona LED 2	11	Czerwone światło – kierunek 2
🟢 Zielona LED 2	12	Zielone światło – kierunek 2

Sposób podłączenia:

Anoda (+) każdej diody LED podłączona jest przez rezystor do odpowiedniego pinu Arduino.
Katoda (-) każdej diody LED podłączona jest do GND.
Wszystkie elementy muszą mieć wspólną masę.
⚙️ Zasada działania

Program realizuje cykl świetlny trwający 12 sekund, podzielony na cztery fazy:

Faza	Czas	Kierunek 1	Kierunek 2
1	0–4 s	🔴 Czerwone + 🟢 Zielone	Wyłączony
2	4–6 s	🔴 Czerwone	🔴 Czerwone
3	6–10 s	Wyłączony	🔴 Czerwone + 🟢 Zielone
4	10–12 s	🔴 Czerwone	🔴 Czerwone

Po zakończeniu czwartej fazy cykl rozpoczyna się ponownie.

🔄 Działanie programu

Do odmierzania czasu wykorzystywana jest funkcja millis(), która zwraca liczbę milisekund od uruchomienia Arduino.

Operacja modulo:

cpp
millis() % 12000


pozwala uzyskać czas aktualnego cyklu w zakresie od 0 do 11999 ms.

Dzięki temu program może automatycznie przełączać światła bez konieczności stosowania funkcji delay().

💻 Uruchomienie projektu
Podłącz wszystkie diody LED do odpowiednich pinów Arduino.
Podłącz płytkę Arduino do komputera za pomocą kabla USB.
Otwórz Arduino IDE.
Wczytaj plik z kodem źródłowym projektu (.ino).
Wybierz odpowiednią płytkę Arduino oraz port COM.
Kliknij Wgraj (Upload).
Po uruchomieniu programu sygnalizacja zacznie działać automatycznie.
📁 Struktura projektu
text
Sygnalizacja-Swietlna-Arduino/
│
├── Sygnalizacja.ino
└── README.md

🎯 Cel projektu

Celem projektu jest praktyczne poznanie:

Sterowania diodami LED za pomocą Arduino.
Wykorzystania pinów cyfrowych jako wyjść.
Obsługi funkcji millis().
Zastosowania operatora modulo.
Tworzenia cyklicznych sekwencji czasowych.
Podstaw działania systemów sygnalizacji świetlnej.
⚠️ Uwagi

Projekt ma charakter edukacyjny i demonstracyjny. Nie jest przeznaczony do sterowania rzeczywistą sygnalizacją drogową.

Technologia: Arduino / C++
Platforma: Arduino Uno, Nano lub Mega
Czas jednego cyklu: 12 sekund
Liczba diod LED: 4
