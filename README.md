# ESP32 LoRa to Firebase

An air quality monitor made of two ESP32 boards. The **Sender** reads sensors and sends the data over LoRa. The **Receiver** gets the data and saves it to Firebase Realtime Database.

```
Sensors -> ESP32 Sender -> LoRa -> ESP32 Receiver -> Wi-Fi -> Firebase
```

## Hardware

| Board | Parts |
|---|---|
| Sender | LoRa module, SHT30 (temperature, humidity), SDS011 (dust), MQ7 (CO), MQ4 (gas) |
| Receiver | LoRa module, I2C LCD (address 0x27) |

Sender pins: MQ7 on GPIO 39, MQ4 on GPIO 34, SDS011 RX/TX on GPIO 26/27. Set the LoRa pins in `idf.py menuconfig`.

## Settings

Copy the example file, then fill in your own values. `secrets.h` is ignored by Git.

```bash
cp Receiver/main/secrets.example.h Receiver/main/secrets.h
```

See [Receiver/README.md](Receiver/README.md) to create the Firebase project, API key and user.

## Requirements

- ESP-IDF v4.x. The code uses older driver APIs.

## Build and flash

```bash
cd Sender   # or Receiver
idf.py set-target esp32
idf.py build
idf.py -p PORT flash monitor
```

## License

See [LICENSE](LICENSE).
