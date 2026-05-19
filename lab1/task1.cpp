#include <iostream>
using namespace std;
void check_numeric(string a,bool b[])
{
    for (int i = 0; i < a.length(); i++)
    {
        if((int)a[i]>=48 && (int)a[i]<=57)
        {
            b[i]=true;
        }
        else
        {
            b[i]=false;
        }
    }

    bool all_true=true;
    for (int i = 0; i < a.length(); i++)
    {
        if(!b[i])
        {
            all_true=false;
            break;
        }
    }
    if(all_true==true)
    {
        cout<<"numeric";
    }
    else
    {
        cout<<"not numeric";
    }
}
int main()
{
    string a;
    cout<<"Enter a string for check: ";
    cin>>a;
    bool arr[a.length()];
    check_numeric(a,arr);
}
