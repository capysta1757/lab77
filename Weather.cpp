#include "Weather.h"
#include <iostream>

using namespace std;

Weather::Weather(string c, double ln, double lt, double temp, string w, double wSpeed, int cl) {
    city = c;
    lon = ln;
    lat = lt;
    temperature = temp;
    weather = w;
    windSpeed = wSpeed;
    clouds = cl;
}

void Weather::print(){
    cout << "Погода в городе: " << city << "\n";
    cout << "Координаты: " << lat << ", " << lon <<"\n";
    cout << "Температура: " << temperature << "\n";
    cout << "Описание: " << weather << "\n";
    cout << "Скорость ветра: " << windSpeed << "\n";
    cout << "Облачность: " << clouds << "\n";
}