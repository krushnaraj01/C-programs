#include<iostream>
using namespace std ;
class person 
{
protected :
string name ,address ;
long phone;
public :
void getperson ()
{
    cin>>name>>address>>phone;

}
};
class employee: public person {
    protected :
    int eno;
    string ename ;
    public
}