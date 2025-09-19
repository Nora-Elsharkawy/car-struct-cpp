#include <iostream>
using namespace std;

struct Owner
{
    string name;
    string phone;
};
struct Car :Owner //2-> in inhiritance
{
    string model;
    int year;
    string brand;
   // Owner data;//1-> in inhiritance
    void print (Car &c) // passing by refrence
    {
        cout <<"Owner Data : "<<endl<< "Name : "<<name<< "\\"<<"Phone : "<< phone<<endl;
        cout << "==================="<<endl;
        cout <<"Car Data : " <<endl<< "Brand : "<<brand <<"\\"<<"Model : "<<"\\"<<model<<"Year : "<<year <<endl;
    }
};
int main ()
{
    Car MyCar1;
    MyCar1.model = "X5";
    MyCar1.year = 2000;
    MyCar1.brand = "BMW";
    MyCar1.name = "Mohamed";
    MyCar1.phone="010773628";
    MyCar1.print(MyCar1);    
}