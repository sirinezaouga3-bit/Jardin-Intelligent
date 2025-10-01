// --- Jardin intelligent avec Arduino Uno ---

#define PIN_SOIL A0     // entrée capteur (potentiomètre)
#define PIN_POMPE 8     // sortie pompe (LED)

int humidite = 0;
int seuil = 500; // seuil d’humidité (ajuste avec tes tests)

void setup() {
  Serial.begin(9600);
  pinMode(PIN_POMPE, OUTPUT);
}

void loop() {
  // Lire l’humidité
  humidite = analogRead(PIN_SOIL);
  Serial.print("Humidite du sol: ");
  Serial.println(humidite);

  // Si sol sec -> activer la pompe (LED ON)
  if (humidite < seuil) {
    digitalWrite(PIN_POMPE, HIGH);
    Serial.println("Sol sec -> Pompe activee !");
  } else {
    digitalWrite(PIN_POMPE, LOW);
    Serial.println("Sol humide -> Pompe arretee.");
  }

  delay(2000); // Attente 2 secondes
}
