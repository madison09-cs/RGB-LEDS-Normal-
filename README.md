# 🌈 RGB LEDs (Normal)

A simple Arduino project that cycles through a sequence of RGB colors, demonstrating how different color combinations can be created using an RGB LED. The lights change quickly from one color to the next, simulating a smooth and dynamic lighting effect.

---

## 📝 Description

The **RGB LEDs (Normal)** project is a basic lighting system that uses an RGB LED to display a repeating sequence of colors. Each color appears for a short duration before transitioning to the next. This is a great project for beginners to learn how **digital output** and **timing** work with an RGB LED on the Arduino Uno.

This project introduces:
- How to control RGB LEDs using digital pins
- Mixing red, green, and blue to produce multiple colors
- Timing functions using `delay()`

---

## 🔧 Components Used

| Component             | Quantity |
|-----------------------|----------|
| Arduino Uno R3        | 1        |
| RGB LED (Common Cathode or Anode) | 1 |
| 220Ω Resistor         | 3        |
| Breadboard            | 1        |
| Jumper Wires / Cables | Several  |
| USB Cable (for Arduino IDE) | 1   |

---

## 🚀 Installation & Setup

1. **Wiring the RGB LED**:
   - **Red** leg → Digital Pin 9 (through 220Ω resistor)
   - **Green** leg → Digital Pin 10 (through 220Ω resistor)
   - **Blue** leg → Digital Pin 11 (through 220Ω resistor)
   - **Common Cathode** → GND (if using common anode, connect to 5V and invert logic in code)

2. **Upload the Code**:
   - Connect your Arduino Uno to your computer via USB.
   - Open the Arduino IDE and paste your code.
   - Select the correct **Board** and **COM Port** under **Tools**.
   - Click **Upload**.

---

## ⚙️ How It Works

- The RGB LED has three internal LEDs (Red, Green, Blue).
- The Arduino rapidly switches between combinations of these LEDs to produce various colors.
- For example:
  - Red + Green = Yellow
  - Red + Blue = Magenta
  - Green + Blue = Cyan
  - All ON = White
- Each color is displayed briefly (e.g., 500ms) before transitioning to the next in a loop.

This is a simple way to understand how color blending works with RGB lighting systems.

---

## 💼 Portfolio

Check out this project and others in my portfolio:  
🔗 [My Portfolio](https://sites.google.com/d/1kRYFgoPpI5KiRHlfU4u9C--i8z4OA6I5/p/1_ZLDAirpPNf5aijgyz-LQdDFrC5D1Gd2/edit)

---

## 🔬 Simulation

Try the project in Tinkercad here:  
▶️ [Tinkercad - RGB LED Simulation](https://www.tinkercad.com/things/fAoG4aHkG9O-copy-of-rgb-led)

---

## 🙌 Credits

- Project created by **[Madison Diggs]**
- Built using **Arduino Uno R3**
- Inspired by basic RGB light control and color mixing techniques

---

## 📄 License

This project is open-source and available under the Code in the Schools.

---
