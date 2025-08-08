#ifndef DATACENTER_H
#define DATACENTER_H

class ClimateController;

class DataCenter{
    public:
        void startMonitoring(ClimateController& controller);
    private:
        void showMainMenu()const;
        void showHistoryMenu()const;
};
#endif