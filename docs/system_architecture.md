# System Architecture

## 1. Architecture

```text
PIR Sensor ──────────┐
LDR ─────────────────┤
DHT11 ───────────────┤
Security Switch ─────┤
Manual Mode ─────────┤
Manual Light ────────┤
Manual Fan ──────────┤
                     ↓
                Arduino UNO
                     ↓
              Control Algorithm
             ┌───────┼────────┐
             ↓       ↓        ↓
           Light     Fan    Security
             ↓       ↓        ↓
           LED       LED    Buzzer
                            Red LED
                     ↓
                  LCD Display

2. Inputs
| Input           | Arduino Pin | Purpose                 |
| --------------- | ----------: | ----------------------- |
| PIR             |          D2 | Motion detection        |
| Security Button |          D3 | Enable/disable security |
| Manual Mode     |          D4 | Enable manual operation |
| Manual Light    |          D5 | Manual light control    |
| Manual Fan      |          D6 | Manual fan control      |
| LDR             |          A0 | Brightness measurement  |
| DHT11           |          A1 | Temperature/humidity    |

3. Outputs
| Output         | Arduino Pin | Purpose              |
| -------------- | ----------: | -------------------- |
| Buzzer         |          D7 | Security alarm       |
| Green LED      |          D8 | Normal system status |
| Red LED        |          D9 | Security alert       |
| Room Light LED |         D10 | Simulated light      |
| Fan LED        |         D11 | Simulated fan        |
| LCD SDA        |          A4 | I2C data             |
| LCD SCL        |          A5 | I2C clock            |

4. Control Priority
Security logic
Manual override
Automatic control

Security alarms remain active when security mode is enabled and motion is detected.