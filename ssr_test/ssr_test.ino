// Define the pins connected to the SSR module
const int RELAY_PIN_1 = 6;  // Pin for the first bulb (e.g., connected to CH1 on the SSR module)
const int RELAY_PIN_2 = 8;  // Pin for the second bulb (e.g., connected to CH2 on the SSR module)

void setup() {
  // Set the relay pins as outputs
  pinMode(RELAY_PIN_1, OUTPUT);
  pinMode(RELAY_PIN_2, OUTPUT);

  // Initialize both relays to the OFF state
  // For a low-trigger relay, a HIGH signal keeps it OFF
  digitalWrite(RELAY_PIN_1, HIGH);
  digitalWrite(RELAY_PIN_2, HIGH);
}

void loop() {
  // Turn on both bulbs (by sending a LOW signal to the low-trigger relays)
  digitalWrite(RELAY_PIN_1, LOW);
  digitalWrite(RELAY_PIN_2, LOW);
  delay(2000);  // Wait for 2 seconds

  // Turn off both bulbs (by sending a HIGH signal)
  digitalWrite(RELAY_PIN_1, HIGH);
  digitalWrite(RELAY_PIN_2, HIGH);
  delay(2000);  // Wait for 2 seconds

  // Turn on the first bulb and turn off the second
  digitalWrite(RELAY_PIN_1, LOW);
  digitalWrite(RELAY_PIN_2, HIGH);
  delay(2000);

  // Turn off the first bulb and turn on the second
  digitalWrite(RELAY_PIN_1, HIGH);
  digitalWrite(RELAY_PIN_2, LOW);
  delay(2000);
}