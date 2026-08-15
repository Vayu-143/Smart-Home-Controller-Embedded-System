# Hardware and Wiring

## Arduino UNO Pin Configuration

| Component | Connection |
|---|---|
| PIR VCC | 5V |
| PIR GND | GND |
| PIR OUT | D2 |
| Security Button | D3 to GND |
| Manual Mode Button | D4 to GND |
| Manual Light Button | D5 to GND |
| Manual Fan Button | D6 to GND |
| Buzzer | D7 |
| Green LED | D8 through 220Ω |
| Red LED | D9 through 220Ω |
| Room Light LED | D10 through 220Ω |
| Fan LED | D11 through 220Ω |
| LDR VCC | 5V |
| LDR GND | GND |
| LDR AO | A0 |
| DHT11 VCC | 5V |
| DHT11 GND | GND |
| DHT11 DATA | A1 |
| LCD VCC | 5V |
| LCD GND | GND |
| LCD SDA | A4 |
| LCD SCL | A5 |

## LDR Logic

For the Wokwi configuration used in this project:

```text
Higher analog value → DARK
Lower analog value  → BRIGHT