print("==========================================================")
print("   FREECODER-DE | NVIDIA CAREER & TECH-SETUP PLANER 2027")
print("==========================================================\n")

# Karriere-Stufen (Brutto/Jahr -> geschätztes Netto/Monat in Steuerklasse 1)
karriere_stufen = [
    ("Werkstudent AI / CUDA (Berlin)", 26000, 1750),
    ("Junior AI & C++ Engineer",       78000, 3950),
    ("Senior GPU Systems Engineer",   125000, 5850),
    ("Director / SVP Engineering",    240000, 10600)
]

print("--- Gehalts- & Spar-Simulation ---")
for titel, brutto_jahr, netto_monat in karriere_stufen:
    fixkosten = 1400 if "Werkstudent" in titel else 2100
    sparbetrag = netto_monat - fixkosten
    print(f"{titel:<30} | Netto: ~{netto_monat:>5} €/Monat | Sparpotenzial: ~{sparbetrag:>4} €/Monat")

# Wunsch-Hardware & Spenden-Plan vom ersten Entwickler-Gehalt (Junior-Stufe: ~1.850 € Sparpotenzial/Monat)
spar_rate = 1850
wunschliste = {
    "Samsung Galaxy Z Fold Ultra (privat)": 2100,
    "Samsung Galaxy Book Pro 360":         1900,
    "Samsung Odyssey Ark 55-Zoll":         2400,
    "Erste Spende Kinder-Krebsmedizin":    1000
}

print("\n--- Anschaffungs-Plan (vom Junior-Gehalt) ---")
for ziel, preis in wunschliste.items():
    monate = preis / spar_rate
    print(f"{ziel:<38} | Preis: {preis:>4} € -> Erreicht nach {monate:.1f} Monaten!")

print("\n[STATUS] Tag 1 von 365 im Jahr 2027: ALLE 3 SESSIONS (CUDA, Rust, Python) ERLEDIGT!")
print("==========================================================")
