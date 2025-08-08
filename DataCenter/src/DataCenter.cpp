#include "../include/ClimateController.h"
#include "../include/DataCenter.h"

#include <iostream>


using namespace std;

void DataCenter::showMainMenu() const{
    cout<<"---Menu DataCenter---\n"
        <<"1.Subir Temperatura\n"
        <<"2.Bajar Temperatura\n"
        <<"3.Subir Humedad\n"
        <<"4.Bajar Humedad\n"
        <<"5.Mostrar historial\n"
        <<"6.Notificar estado\n"
        <<"7.Salir\n"
        <<"Opcion: ";
}

void DataCenter::showHistoryMenu()const{
    cout<<"\n Menu Historial\n"
        <<"1.Historial de temperatura\n"
        <<"2.Historial de humedad\n"
        <<"3.Volver atras\n"
        <<"Opcion: ";
}

void DataCenter::startMonitoring(ClimateController& controller){
    int choice;
    double value;

    while(true){
        showMainMenu();
        cin>>choice;
        cin.ignore();

        switch(choice){
            case 1:
                cout<<"Ingrese grados a subir: ";
                if(cin>>value){
                    controller.adjustTemperature(value);
                }
                break;

            case 2:
                cout<<"Ingrese grados a bajar: ";
                if(cin>>value){
                    controller.adjustTemperature(-value);
                }
                break;

            case 3:
                cout<<"Ingrese porcentaje a subir: ";
                if(cin>>value){
                    controller.adjustHumidity(value);
                }
                break;
            case 4:
                cout<<"Ingrese porcentaje a bajar: ";
                if(cin>>value){
                    controller.adjustHumidity(-value);
                }
                break;
            case 5:{
                int subChoice;
                do{
                    showHistoryMenu();
                    cin>> subChoice;
                    cin.ignore();

                    switch(subChoice){
                        case 1:
                            controller.showTemperatureHistory();
                            break;
                        case 2:
                            controller.showHumidityHistory();
                            break;
                        case 3:
                            break;
                        default:
                            cout<<"Opcion invalida"<<endl;
                    }
                }while(subChoice != 3);
                break;
            }
            case 6:{
                string email;
                cout<<"Ingrese el email para notificar: ";
                cin>>email;

                auto readings = controller. getCurrentReadings();
                controller.getHistory().sendNotification(email, readings[0], readings[1]);
                break;
            }
            case 7:
                cout<<"Saliendo..."<<endl;
                return;
            
            default:
                cout<<"Opcion invalida"<<endl;
        }
    }
}