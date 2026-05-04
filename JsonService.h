#include "Service.h"
#include <fstream>
#include <nlohmann/json.hpp>

using json = nlohmann::json;

class JsonService : public Service {
public:
    virtual Weather getWeather(std::string s) override {
        std::ifstream fin(s);
        if (!fin) throw std::exception("File not found");

        json j;
        fin >> j;

        std::string city = j["name"];
        double lon = j["coord"]["lon"];
        double lat = j["coord"]["lat"]; 
        double temperature = j["main"]["temp"]; 
        std::string weather = j["weather"][0]["description"]; // в openweather это массив
        double windSpeed = j["wind"]["speed"]; 
        int clouds = j["clouds"]["all"];

        return Weather(city, lon, lat, temperature, weather, windSpeed, clouds);
    }
    virtual ~JsonService() {}
};
