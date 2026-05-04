#include "XmlService.h"

int main() {
    try {
        XmlService xs;
        Weather w = xs.getWeather("weather.xml");
        w.display();
    } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}
