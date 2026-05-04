#include "JsonService.h"
#include "XmlService.h"

int main() {
    try {
        JsonService js;
        Weather w1 = js.getWeather("weather.json");
        w1.display();

        XmlService xs;
        Weather w2 = xs.getWeather("weather.xml");
        w2.display();
    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}

