# Test Execution Matrix

| Test ID | Test Scenario | Inputs | Expected Output | Execution Status |
| :--- | :--- | :--- | :--- | :--- |
| **TC-01** | Baseline Ambient State | Temp=24°C, LDR=600, Motion=0, Sec=0, Man=0 | Light=OFF, Fan=OFF, Buzz=OFF | **PASS** |
| **TC-02** | Automatic Lighting Trigger | Temp=24°C, LDR=250, Motion=1, Sec=0, Man=0 | Light=ON, Fan=OFF, Buzz=OFF | **PASS** |
| **TC-03** | Automatic Thermal Regulation | Temp=32°C, LDR=600, Motion=0, Sec=0, Man=0 | Light=OFF, Fan=ON, Buzz=OFF | **PASS** |
| **TC-04** | Manual Override Priority | Any Sensor State, Man=1 | Light=ON, Fan=ON (Forced) | **PASS** |
| **TC-05** | Security Intruder Alarm | Motion=1, Sec=1 | Buzz=ACTIVE, LCD="INTRUDER" | **PASS** |