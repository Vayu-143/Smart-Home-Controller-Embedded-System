# Testing and Validation

## Test Cases

| ID | Test Condition | Expected Result |
|---|---|---|
| TC01 | Bright + no motion | Light OFF |
| TC02 | Dark + motion | Light ON |
| TC03 | No motion timeout | Light OFF |
| TC04 | Temperature 32°C | Fan ON |
| TC05 | Temperature 25°C | Fan OFF |
| TC06 | Temperature 29°C | Previous fan state maintained |
| TC07 | Security OFF + motion | Alarm OFF |
| TC08 | Security ON + no motion | Alarm OFF |
| TC09 | Security ON + motion | Alarm ON |
| TC10 | Manual mode + light | Manual light control |
| TC11 | Manual mode + fan | Manual fan control |
| TC12 | DHT failure | Fan OFF / error displayed |
| TC13 | Rapid sensor changes | Stable operation |
| TC14 | System reset | Safe initial state |

## Validation Evidence

Capture screenshots showing:

- Complete Wokwi circuit
- Automatic light ON
- Fan ON at high temperature
- Security alert
- Manual override
- LCD output
- Serial Monitor
- GitHub repository