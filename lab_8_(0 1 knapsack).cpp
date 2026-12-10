#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, c;
    cin >> n >> c;
    int wt[n + 1], val[n + 1];
    int dp[n + 1][c + 1];

    for(int i = 1; i <= n; i++){
        cin >> wt[i];
    }

    for(int i = 1; i <= n; i++){
        cin >> val[i];
    }

    for(int i = 0; i <= n; i++){
        for(int w = 0; w <= c; w++){
            if(i == 0 || w == 0){
                dp[i][w] = 0;
            }
            else if(wt[i] <= w){
                dp[i][w] = max(val[i] + dp[i - 1][w - wt[i]], dp[i - 1][w]);
            }
            else{
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    cout << dp[n][c] << endl;

    return 0;
}