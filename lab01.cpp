#include<iostream>
#include<string>
using namespace std;

class Car{
  private:
      string brand;
      string model;
      int year;
  public:
    void read_data(){
      cout<<"enter car brand:\n";
      cin>>brand;

      cout<<"enter car model:\n";
      cin>>model;

      cout<<"enter manufacturing year:\n";
      cin>>year;
  }
    void displaydata(){
      cout<<"\nCar Details: ";
      cout<<"\nbrand: "<<brand;
      cout<<"\nmodel: "<<model;
      cout<<"\nyear: "<<year;
  }
};

int main() {
    Car car1;
    Car car2;
    Car car3;
    cout<<"enter car1 details:\n";
    car1.read_data();
    cout<<"enter car2 details:\n";
    car2.read_data();
    cout<<"enter car3 details:\n";
    car3.read_data();
    cout<<"\n---Displaying Car Details---\n";
    car1.displaydata();
    car2.displaydata();
    car3.displaydata();

    return 0;
}
