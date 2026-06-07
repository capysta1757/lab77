#include <iostream>
#include <Windows.h> 
#include "JsonService.h"
#include "Weather.h"
#include "XmlService.h"

using namespace std;

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    JsonService js;
    Weather w = js.getWeather("weather.json");
    w.print();
    cout << "--------------------------------------\n";
    XmlService xs;
    Weather w2 = xs.getWeather("weather.xml");
    w2.print();

    return 0;
}