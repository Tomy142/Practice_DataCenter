#include "../include/ClimateHistory.h"

#include <iostream>
using namespace std;

void ClimateHistory::save( double temp, double hum){
    tempRecords.push_back(temp);
    humRecords.push_back(hum);
    cout<<"Historico guardado - Temperatura: "<<temp<<"grados C || Humedad: "<<hum<<"%\n";
}

void ClimateHistory::sendNotification(const string& email, double currentTemp, double currentHum)const{

    cout<<"\nNotificacion enviada a "<<email<<"\n"
        <<"Temperatura actual: "<<currentTemp<<" grados C\n"
        <<"Humedad actual: "<<currentHum<<"%\n";
}


const vector<double>& ClimateHistory::getTemperatureRecords() const{
    return tempRecords;
}

const vector<double>& ClimateHistory::getHumidityRecords() const{
    return humRecords;
}