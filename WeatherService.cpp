#include <iostream>
#include <Windows.h> 
#include "JsonService.h"
#include "Weather.h"

using namespace std;

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    JsonService js;
    Weather w = js.getWeather("weather.json");
    w.print();
    return 0;
}