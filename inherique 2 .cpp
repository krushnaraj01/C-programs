#include <iostream>
using namespace std;

class Complex {
    int real ,imag;
    public :Complex (int r=0 , int i=0)
    {
        real =r;
        imag =i;
    }
    Complex operator +(Complex C){
        return Complex ( real +C. real ,imag +C.imag);

    }
    void display (){
        cout<<real<<"+ "<<imag<<"I"<< endl;

    }

};
int main ()
{
    Complex c1 (3,2),c2 (1,4);
    Complex c3=c1+c2 ;
    cout<<"sum=";
    c3. display();


    return 0;

}

