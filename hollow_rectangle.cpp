#include <iostream>
using namespace std;
int main()
{
    for(int i=1;i<=4;i++)
    {
        cout<<"* ";//first line
        for(int j =1;j<=4-1;j++){
            if(i==1||i==4){
                cout<<"* ";//first and last line
            }
            else{
                cout<<"  ";//space for hollow rectangle
            }
       
        }
         cout<<"*"<<endl;//last line
    }
  
}