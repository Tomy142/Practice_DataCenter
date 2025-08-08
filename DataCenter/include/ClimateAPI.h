#ifndef CLIMATEAPI_H
#define CLIMATEAPI_H

class ClimateAPI{
    private:
        double currentTemp = 0.0;
        double currentHum = 0.0;
    public:
        bool setTemperature(double temp);
        bool setHumidity(double hum);
        struct Status{
            double temperature;
            double humidity;
            bool success;
        };
        Status getStatus()const;
};

#endif