#include <iostream>
using namespace std;

class Car{
    private:
    string model;
    int year;
    double speed;

    public:
    void setModel(string model){
        cout << "Model: " << model << endl;
    }

    void setYear(int year){
        cout << "Year: " << year << endl;
    }

    void setSpeed(double speed){
        cout << "Speed: "  << speed << endl;
    }

    string getModel(){
        return model;
    }

    int getYear(){
        return year;
    }
    
    double getSpeed(){
        return speed;
    }
};


int main(){
    Car c1;
    c1.setModel("BMW");
    c1.setYear(3);
    c1.setSpeed(70.80);
 
    return 0;
}
