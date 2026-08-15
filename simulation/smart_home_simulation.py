"""
Smart Home Controller - Pure Python Logic Test Harness
Simulates deterministic microcontroller logic transitions offline.
"""

TEMP_THRESHOLD = 30.0
DARK_THRESHOLD = 400

def evaluate_controller(motion, ldr_val, temp, sec_switch, man_switch):
    # Active-LOW switch simulation: True if grounded (ON)
    sec_mode = sec_switch
    man_mode = man_switch
    
    # Security Rule (Priority 1)
    if sec_mode and motion:
        return {
            "LIGHT": "ON (ALERT)",
            "FAN": "OFF",
            "BUZZER": "ACTIVE",
            "LCD": "! INTRUDER ALERT",
            "STATUS": "CRITICAL"
        }
        
    light_state = False
    fan_state = False
    
    # Override Rule (Priority 2)
    if man_mode:
        light_state = True
        fan_state = True
    else:
        # Environmental Logic (Priority 3)
        if motion and (ldr_val < DARK_THRESHOLD):
            light_state = True
        if temp > TEMP_THRESHOLD:
            fan_state = True
            
    return {
        "LIGHT": "ON" if light_state else "OFF",
        "FAN": "ON" if fan_state else "OFF",
        "BUZZER": "INACTIVE",
        "LCD": f"T:{temp:.1f}C [{'ARM' if sec_mode else 'OFF'}]",
        "STATUS": "NORMAL"
    }

if __name__ == "__main__":
    print("--- Running Test Scenario 1: Dark Room + Motion ---")
    res1 = evaluate_controller(motion=True, ldr_val=250, temp=24.0, sec_switch=False, man_switch=False)
    print(res1)

    print("\n--- Running Test Scenario 2: Armed Intrusion ---")
    res2 = evaluate_controller(motion=True, ldr_val=600, temp=24.0, sec_switch=True, man_switch=False)
    print(res2)