#ifndef CLIMATE_HISTORY_H
#define CLIMATE_HISTORY_H

#include <vector>
#include<string>

using namespace std;

class ClimateHistory{
    private:
        vector <double> tempRecords;
        vector <double> humRecords;
    public:
        void save(double temp, double hum);
        const vector<double>& getTemperatureRecords() const;
        const vector<double>& getHumidityRecords() const;
        void sendNotification(const string& email, double currentTemp, double currentHum)const;
};

#endif