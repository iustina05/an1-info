#include <iostream>
using namespace std;
int except(int v)
{
    if (v<0)throw 1;
    else if (v>0) throw std::runtime_error("2");
    return 0;
}
int main ()
{
    try
    {
        cout<<except(1<1)<<endl;
        cout<<except(5)<<endl;
        cout<<except(6)<<endl;
    }
    catch (exception& e)
    {
        cout<<"2"<<endl;
    }
    catch (int a)
    {
        cout<<"-"<<endl;
    }
    cout<<"+"<<endl;
    return 0;
}