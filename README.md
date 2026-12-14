# Sterowanie silnikiem DC za pomocą potencjometru z wyświetlaczem LCD (Arduino Uno)

Projekt realizuje płynne sterowanie prędkością oraz kierunkiem obrotów silnika prądu stałego (DC) przy użyciu potencjometru. Aktualna wartość wysterowania w zakresie od `-100` do `100` prezentowana jest na ekranie LCD 16x2 (I2C), a sygnały PWM na wyjściach umożliwiają obserwację zmian wypełnienia przebiegu na oscyloskopie.

## Funkcjonalności
- **Zakres sterowania `-100` do `100`**:
  - Obrót w lewo: wartości ujemne (`-100` do `-1`) – obroty silnika w jednym kierunku.
  - Pozycja środkowa: wartość `0` (z martwą strefą `±3` dla łatwego zatrzymania silnika).
  - Obrót w prawo: wartości dodatnie (`1` do `100`) – obroty silnika w przeciwnym kierunku.
- **Wyświetlacz LCD 16x2**: wyświetla wyłącznie aktualną wartość liczbową bez zbędnych etykiet i artefaktów po poprzednich cyfrach.
- **Sterowanie PWM**: płynna regulacja wypełnienia sygnału (`0–255`) na pinach `10` oraz `11`, widoczna również na oscyloskopie.

## Wymagane komponenty
- Arduino Uno
- Wyświetlacz LCD 16x2 z konwerterem I2C
- Potencjometr (np. `10kΩ` – `250kΩ`)
- Silnik prądu stałego (DC)
- 2× rezystor `1kΩ` (zgodnie ze schematem)
- Oscyloskop (opcjonalnie, do podglądu sygnału PWM / napięcia)

## Schemat połączeń

| Komponent | Pin komponentu | Pin Arduino Uno | Uwagi |
| :--- | :--- | :--- | :--- |
| **Potencjometr** | Skrajne wyprowadzenia | `5V` oraz `GND` | Zasilanie dzielnika napięcia |
| **Potencjometr** | Suwak (środkowy pin) | `A0` | Odczyt pozycji (`0–1023`) |
| **LCD 16x2 (I2C)** | `VCC` / `GND` | `5V` / `GND` | Zasilanie modułu |
| **LCD 16x2 (I2C)** | `SDA` / `SCL` | `SDA` / `SCL` | Komunikacja I2C (adres `0` w symulatorze) |
| **Silnik DC** | Wyprowadzenie 1 (przez `R2 = 1kΩ`) | `D10` (PWM) | Sterowanie kierunkiem i prędkością |
| **Silnik DC** | Wyprowadzenie 2 (przez `R1 = 1kΩ`) | `D11` (PWM) | Sterowanie kierunkiem i prędkością |

## Wymagane biblioteki
- `Adafruit_LiquidCrystal` (do obsługi wyświetlacza LCD po magistrali I2C)

## Uruchomienie
1. Podłącz elementy zgodnie z tabelą połączeń (lub otwórz projekt w symulatorze, np. Tinkercad).
2. Zainstaluj bibliotekę **Adafruit LiquidCrystal** w Arduino IDE (jeśli uruchamiasz projekt lokalnie).
3. Wgraj kod programu na płytkę Arduino Uno.
4. Ustaw potencjometr na środku (na LCD pojawi się `0`), a następnie przekręcaj w lewo (`-100`) lub w prawo (`100`), obserwując zmianę obrotów silnika oraz przebiegu na oscyloskopie.

## Uwagi techniczne
- W układzie rzeczywistym (poza symulatorem) bezpośrednie zasilanie silnika DC z pinów cyfrowych Arduino nie jest zalecane ze względu na ograniczenia prądowe mikrokontrolera – w praktyce należy zastosować mostek H (np. `L293D`, `L298N` lub `DRV8833`).
- Jeśli kierunek obrotów silnika jest odwrotny względem znaków `+` i `-` na ekranie, należy zamienić miejscami numery pinów `pinA` i `pinB` w kodzie.
