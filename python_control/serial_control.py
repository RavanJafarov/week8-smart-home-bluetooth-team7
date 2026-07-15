import serial

ALLOWED = set("123456789ABCDEFGHI")

PORT = "COM15"   # <-- öz HC-06 portunla əvəz et
BAUD = 9600      # Arduino Serial.begin(9600) ilə eyni olmalıdır


def main():
    print(f"Opening {PORT} @ {BAUD} ...")
    with serial.Serial(PORT, BAUD, timeout=1) as ser:
        print("Connected. Type [1-9] / [A-I], 'exit' to quit.")
        while True:
            data = input("> ").strip().upper()
            if data == "EXIT":
                break
            if not data:
                continue
            ch = data[0]
            if ch in ALLOWED:
                ser.write(ch.encode("ascii"))
                ser.flush()
                print("Sent:", ch)
            else:
                print("Invalid. Use [1-9] or [A-I].")


if __name__ == "__main__":
    main()
