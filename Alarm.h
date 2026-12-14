#ifndef ALARM_H
#define ALARM_H

#include <string>

class Alarm {
private:
    static Alarm* instance;   // Tekil (Singleton) alarm nesnesini tutar
    bool active;              // Alarm caliyor mu (true) yoksa kapali mi (false)

    // Disaridan "new Alarm()" ile yeni alarm uretilmesin diye private yaptik
    Alarm();

    // Kopyalanmasin ve baska bir Alarm'a atanmasin diye private yaptik (C++98 usulu)
    Alarm(const Alarm& other);
    Alarm& operator=(const Alarm& other);

public:
    // Her yerden tek alarm nesnesine bu fonksiyonla ulasilir
    static Alarm* getInstance();

    // Alarmi acar, kapatir ve durumunu dondurur
    void activate(const std::string& reason);
    void deactivate();
    bool isActive() const;
};

#endif