# NVIDIA Berlin C++ Karriere-Simulator

Eine **Monte-Carlo-Simulation** in modernem **C++**, die anhand von Vorbereitungszeit, täglichen Coding-Sessions und technischen Skills (`C++`, `CUDA`, Informatik-Studium) die Wahrscheinlichkeiten für den Berufseinstieg und Aufstieg bei **NVIDIA Berlin** berechnet.

## Features
- **Monte-Carlo-Engine (`random`):** Führt 100.000 unabhängige Karriere-Durchläufe mit dem Mersenne-Twister-Zufallsgenerator (`std::mt19937`) aus.
- **Stufenweiser Karrierepfad:** Berechnet realistische Aufstiegschancen vom *Junior C++ Developer (Berlin)* über *Senior*, *Principal Engineer*, *Director* und *Senior Director* bis hoch zum *SVP* und *CTO*.
- **Modernes C++:** Nutzt `struct`, Lambda-Funktionen und formatierte Konsolenausgaben (`iomanip`).

## Kompilieren & Ausführen
```bash
g++ -O3 nvidia_berlin_career_sim.cpp -o career_sim
./career_sim
```
