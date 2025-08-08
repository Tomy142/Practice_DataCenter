#include"./include/DataCenter.h"
#include"./include/ClimateController.h"

int main(){
    ClimateController controller;
    DataCenter center;
    center.startMonitoring(controller);
    return 0;
}