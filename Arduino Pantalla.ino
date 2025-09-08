#include <Adafruit_TFTLCD.h> 
#include <Adafruit_GFX.h>    
#include <TouchScreen.h>

#define LCD_CS A3 
#define LCD_CD A2 
#define LCD_WR A1 
#define LCD_RD A0 
#define LCD_RESET A4 

#define TS_MINX 150
#define TS_MINY 120
#define TS_MAXX 920
#define TS_MAXY 940

#define YP A1 // must be an analog pin, use "An" notation!
#define XM A2 // must be an analog pin, use "An" notation!
#define YM 7  // can be a digital pin
#define XP 6  // can be a digital pin

#define BLACK   0x0000
#define BLUE    0x001F
#define RED     0xF800
#define GREEN   0x07E0
#define CYAN    0x07FF
#define MAGENTA 0xF81F
#define YELLOW  0xFFE0
#define WHITE   0xFFFF

Adafruit_TFTLCD tft(LCD_CS, LCD_CD, LCD_WR, LCD_RD, LCD_RESET);
TouchScreen ts = TouchScreen(XP, YP, XM, YM, 300);

boolean buttonEnabled = true;

void setup() {
    // Inicializa el serial
    Serial.begin(9600);

    // Resetea la pantalla
    tft.reset();
    uint16_t identifier = tft.readID();
    tft.begin(identifier);
    
    inicio();
}

void loop() 
{
    if (Serial.available() > 0) {
        String receivedMessage = Serial.readStringUntil('\n'); // Read until a newline character
        tft.println("\n");
        tft.setTextSize(2);
        tft.setTextColor(BLACK);
        tft.println("Gracias por insertar");
        tft.println("\n");
        tft.setTextSize(4);
        tft.setTextColor(MAGENTA);
        tft.println(receivedMessage);
        delay(10000);
        inicio();
    }
}

void inicio()
{
    // Llena todo de negro e imprime bienvenida
    tft.fillScreen(WHITE);
    tft.setCursor(10, 10);
    tft.setTextColor(BLACK);
    tft.setTextSize(2);
    tft.println(" Dispensador de");
    tft.println("");
    tft.setTextSize(5);
    tft.setTextColor(GREEN);
    tft.println(" RAEES");

}
