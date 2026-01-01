#include<iostream>
using namespace std;
int main()
{
    char gender;
    int age;
    do{
        
            cout<<"enter the gender(M/F)";
            cin>>gender;
            if(gender!='F' && gender!='f' && gender!='M' && gender !='m'){
            cout<<" invalid gender, please re enter the gender(M/f)\n";
                 break;
            
        }
        
            cout<<"enter the age :";
            cin>>age;
            if(age<=0 || age>100){
              cout<<"invalid age entered";
                break;
        }
        if(gender=='f' || gender =='F')
        {
            if(age>25)
            cout<<"insurance is 10000";
            else if(age>18)
            cout<<"insaurance is 5000";
            else
            cout<<"insaurance not available";
        }
        
        if(gender=='m' || gender=='M')
        {
            if(age>30)
            cout<<"insaurance is 10000";
            else
            cout<<"insaurance not available";
        }
        
        
    }
    while(0);
    return 0;
}
