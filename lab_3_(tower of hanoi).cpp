#include<bits/stdc++.h>
using namespace std;

int cnt = 0;

void towerofhanio(int n,char beg,char aux,char dest){
    if(n==0){
        return;
    }

    towerofhanio(n-1,beg,dest,aux);

    cout << "move disk " << n << " " << beg << " " << dest << endl;

    cnt++;
    
    towerofhanio(n-1,aux,beg,dest);

}
int main(){
    int n;
    cin >> n;
    towerofhanio(n,'A','B','C');

    cout << "Total number of step: " << cnt;


    return 0;
}

