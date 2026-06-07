#pragma once
#include <string>

using namespace std;

class Weather {
public:
    string city;
    double lon;
    double lat;
    double temperature;
    string weather;
    double windSpeed;
    int clouds;

    Weather(string c, double ln, double lt, double temp, string w, double wSpeed, int cl);
    void print();
};