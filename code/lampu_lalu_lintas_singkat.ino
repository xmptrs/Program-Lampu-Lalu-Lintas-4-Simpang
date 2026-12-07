// Traffic Lights 4 Simpang tanpa Push Button
const int pinLampu[4][3] = {
  {2, 3, 4},     // Simpang 1: merah, kuning, hijau
  {5, 6, 7},     // Simpang 2
  {8, 9, 10},    // Simpang 3
  {11, 12, 13}   // Simpang 4
};

void setup() {
  for (int s = 0; s < 4; s++)
    for (int l = 0; l < 3; l++)
      pinMode(pinLampu[s][l], OUTPUT);
}

void setLampu(int simpang, int warna) {
  for (int s = 0; s < 4; s++) {
    for (int l = 0; l < 3; l++) {
      bool nyala = (s == simpang) ? (l == warna) : (l == 0); // lainnya merah
      digitalWrite(pinLampu[s][l], nyala);
    }
  }
}

void loop() {
  for (int s = 0; s < 4; s++) {
    setLampu(s, 2);  // hijau
    delay(3000);
    setLampu(s, 1);  // kuning
    delay(2000);
  }
}
