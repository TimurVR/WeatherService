#include "JsonService.h"

int main() {
    try {
        JsonService js;
        Weather w = js.getWeather("weather.json");
        w.display();
    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}