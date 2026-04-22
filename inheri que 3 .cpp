#include<iostream>
using namespace std;
float volume (float side )
{
    return side *side *side ;

}
float volume (float r,float h)
{
    return 3.14*r*r*h;

}
float volume (float l,float b,float h)
{
    return l*b*h;

}
int main ()
{
    cout<<"cube volume ="<<volume (3)<<endl;
    cout<<"cylinder voiume ="<<volume (3,4)<<endl;
    cout<<"rectangle volume ="<<volume(2,3,4)<<endl;
    return 0;
    

}