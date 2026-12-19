#include<iostream>
using namespace std;

class BuckysClass{
    public :
    void SetName(string x){
        name = x;
    }
    string GetName(){
        return name;
    }
    private:
    string name;
};

int main(){
    BuckysClass b1;
    b1.SetName("mantasha");
    cout << b1.GetName();
    return 0;
}