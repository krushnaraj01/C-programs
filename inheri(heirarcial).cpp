#include<iostream>
using namespace std;
class vehicle 
{
    public: vehicle ()
    {
        cout<<"this is a vehicle";

    }
};
class car:public vehicle

{
    public:car ()
    {
        cout<<"this vehicle is car";

    }
};
class bus : public vehicle 
{
    public: bus ()



{
    cout<<"this vehicle is car";
}

};
int main ()
{
    car obj1;
    car obj2;

}
