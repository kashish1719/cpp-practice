#include<iostream>
using namespace std;

class Mobile{
    private:
        string name, processor;
        int ram, battery;

    public:
        Mobile(string nm = "NULL", int rm = 0, string pr = "NULL", int bt = 0){
            name = nm;
            ram = rm;
            processor = pr;
            battery = bt;
        }

        Mobile(Mobile &oppo){
            name = oppo.name;
            ram = oppo.ram;
            processor = oppo.processor;
            battery = oppo.battery;
        }

        void getMobileData();
};

void Mobile::getMobileData(){
            cout<<"Name: "<<name<<endl;
            cout<<"Processor: "<<processor<<endl;
            cout<<"RAM: "<<ram<<" GB"<<endl;
            cout<<"Battery: "<<battery<<" mAh"<<endl;
}

int main(){
    Mobile vivo;
    Mobile oppo("Oppo A5s", 4, "Mediatek Helio P22", 4230);
    Mobile poco(oppo);

    cout<<"Details of Vivo: "<<endl;
    vivo.getMobileData();

    cout<<"\nDetails of Oppo A5s: "<<endl;
    oppo.getMobileData();

    cout<<"\nDetails of poco ( using copy constructor (Oppo A5s): "<<endl;
    poco.getMobileData();

    return 0;
}