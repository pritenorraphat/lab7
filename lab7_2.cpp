#include<iostream>
using namespace std;


int main(){
    int ev =0;
    int od =0;
    int i =0;
    int j=0;
    int number[100]={};
    while (true){
        cout << "Enter an integer: ";
        cin >> number[i];
        if(number[i]==0){
            for(j=0;j<i;j++){
                if(number[j]%2==0){
                    ev++;
                }
                else{
                    od++;
                }
            }
            break;
        }
        
        i++;
    }

    cout << "#Even numbers = " << ev << endl;
    cout << "#Odd numbers = " << od << endl;
    return 0;

}