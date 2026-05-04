#include <string>
#include <iostream>

class Weather {
public:
    std::string city;
    double lon;
    double lat;
    double temperature;
    std::string weather;
    double windSpeed;
    int clouds;

    Weather(std::string c, double lo, double la, double temp, std::string w, double ws, int cl)
        : city(c), lon(lo), lat(la), temperature(temp), weather(w), windSpeed(ws), clouds(cl) {}

    void display() const {
        std::cout << "City: " << city << "\nTemp: " << temperature << "°C\nWeather: " << weather << std::endl;
    }
};
