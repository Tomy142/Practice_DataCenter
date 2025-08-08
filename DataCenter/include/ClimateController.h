#ifndef CLIMATECONTROLLER_H
#define CLIMATECONTROLLER_H

#include "ClimateAPI.h"
#include "ClimateHistory.h"

class ClimateController{
    private:
        ClimateAPI api;
        ClimateHistory history;
        bool needsAdjustment(double current, double target, double treshold = 1.0)const;
    public:
        void adjustTemperature(double targetTemp);
        void adjustHumidity(double targetHum);
        void showTemperatureHistory()const;
        void showHumidityHistory()const;
        const ClimateHistory& getHistory()const{return history;};
        vector <double> getCurrentReadings()const;
};

#endif