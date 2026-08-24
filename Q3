#include <iostream>
using namespace std;

class Device{
    protected:
    string brand;
    int powerConsumption;

    public:
    void setbrand(string brand){       
        cout << "Brand: " << brand << endl;
    }
    

    void setpowerConsumption(int powerConsumption){
        cout << "Power Consumption: "<< powerConsumption << endl;
    }        
};

class Laptop : public Device{
    public:
    void brand(string  brand){
        cout << "Brand: " << brand << endl;
    }

    void powerConsumption(int powerConsumption){
        cout << "Power Consumption: " << powerConsumption << endl;        
    }
};

class Smartphone : public Device{
    public:
    void brand(string brand){
        cout << "Brand: " << brand << endl;
    }

    void powerConsumption(int powerConsumption){
        cout << "Power Consumption: " << powerConsumption << endl;        
   
    }
};

int main(){
    Laptop l1;
    Smartphone s1;

    l1.brand("Lenovo");
    l1.powerConsumption(70);
    s1.brand("Samsung");
    s1.powerConsumption(90);

    return 0;
}
