#include "../include/ClimateAPI.h"

#include <iostream>

using namespace std;

bool ClimateAPI::setTemperature(double temp){
    currentTemp = temp;
    cout<<"Temperatura ajustada a : "<<temp<<" grados C\n";
    return true;
}

bool ClimateAPI::setHumidity(double hum){
    currentHum = hum;
    cout<<"Humedad ajustada a :"<< hum << "%\n";
    return true;
}

ClimateAPI:: Status  ClimateAPI::getStatus()const{
    return{currentTemp, currentHum, true};
}