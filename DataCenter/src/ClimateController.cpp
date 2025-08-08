#include "../include/ClimateController.h"

#include<iostream>
#include<cmath>
#include<vector>

bool ClimateController::needsAdjustment(double current, double target, double threshold)const{
    return abs(current - target) >= threshold;
}

void ClimateController::adjustTemperature(double increment){
    auto current = api.getStatus();
    double newTemp= current.temperature + increment;

    if(needsAdjustment(current.temperature, newTemp)){
        api.setTemperature(newTemp);
        history.save(newTemp, current.humidity);
    }else{
        cout<<"La temperatura alcanzo el rango deseado."<<endl;
    }
}

void ClimateController::adjustHumidity(double increment){
    auto current = api.getStatus();
    double newHum= current.humidity + increment;

    if(needsAdjustment(current.humidity, newHum)){
        api.setHumidity(newHum);
        history.save(current.temperature, newHum);
    }else{
        cout<<"La humedad alcanzo el rango deseado."<<endl;
    }
}

void ClimateController::showTemperatureHistory() const{
    cout<<"Historial de Temperatura"<<endl;
    for(double temp : history.getTemperatureRecords()){
        cout<<"Temperatura: "<<temp<< " grados C"<<endl;
    }
}

void ClimateController::showHumidityHistory() const{
    cout<<"Historial de Humedad"<<endl;
    for(double hum : history.getHumidityRecords()){
        cout<<"Humedad: "<<hum<< "%"<<endl;
    }
}

vector <double>ClimateController::getCurrentReadings()const{
    auto status = api.getStatus();
    return {status.temperature, status.humidity};
}

