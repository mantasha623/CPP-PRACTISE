#include <iostream>
using namespace std;

class BuckysClass{
public :
BuckysClass(string z){
    SetName(z);
}
void SetName(string x){
    name = x;
}
string GetName(){
    return name;
}
private :
string name;
};

int main(){
BuckysClass b1("Mantasha Khan");
cout << b1.GetName();
}