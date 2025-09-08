
const int sensorPin1 = 2;
const int sensorPin2 = 3;
const int sensorPin3 = 4;
const int sensorPin4 = 5;
const int sensorPin5 = 6;
const int sensorPin6 = 7;

const char sensor1[] = "pila";
const char sensor2[] = "cable";
const char sensor3[] = "control";
const char sensor4[] = "cargador";
const char sensor5[] = "celular";
const char sensor6[] = "audifono";

void setup() {
    // Inicializa el serial
    Serial.begin(9600);

    // Inicializa los pines para los sensores
    pinMode(LED_BUILTIN, OUTPUT);
    pinMode(sensorPin1, INPUT);
    pinMode(sensorPin2, INPUT);
    pinMode(sensorPin3, INPUT);
    pinMode(sensorPin4, INPUT);
    pinMode(sensorPin5, INPUT);
    pinMode(sensorPin6, INPUT);
}

void loop() {
    // Lee los estados de los sensores
    int estadoSensor1 = digitalRead(sensorPin1);
    // int estadoSensor2 = digitalRead(sensorPin2);
    // int estadoSensor3 = digitalRead(sensorPin3);
    // int estadoSensor4 = digitalRead(sensorPin4);
    // int estadoSensor5 = digitalRead(sensorPin5);
    // int estadoSensor6 = digitalRead(sensorPin6);

    // Dependiendo del sensor que se activa envia un dato diferente al otro arduino.
    if (estadoSensor1 == HIGH) {
        enviar("pila");
    }
    // if (estadoSensor2 == HIGH) {
    //     enviar("cable");
    // }
    // if (estadoSensor3 == HIGH) {
    //     enviar("control");
    // }
    // if (estadoSensor4 == HIGH) {
    //     enviar("control");
    // }
    // if (estadoSensor1 == HIGH) {
    //     enviar("cargador");
    // }
    // if (estadoSensor1 == HIGH) {
    //     enviar("audifono");
    // }
}

void enviar(String dato) {
    // Envia el datos por el serial
    Serial.println(dato);
    // Activa el led para indicar que esta enviando
    digitalWrite(LED_BUILTIN, HIGH);
    // Espera 5 segundos
    delay(5000);
    digitalWrite(LED_BUILTIN, LOW);
}