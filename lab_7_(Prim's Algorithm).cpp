#include<bits/stdc++.h>
using namespace std;
vector<vector<pair<int,int>>> adj_list(105);
int primMST(int n){
    vector<bool> inMST(n,false);
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;

    int minimum_cost = 0;
    pq.push({0,0});

    while(pq.size()>0){
        pair<int,int> p = pq.top();
        int wt = p.first;
        int u = p.second;

        pq.pop();

        if(!inMST[u]){
            inMST[u] = true;
            minimum_cost += wt;
            for(int i=0;i<adj_list[u].size();i++){
                int v = adj_list[u][i].first;
                int w = adj_list[u][i].second;
                pq.push({w,v});
            }
        }
    }

    return minimum_cost;

}

int main(){
    int n,e;
    cin >> n >> e;
    while(e--){
        int a, b, w;
        cin >> a >> b >> w; 
        adj_list[a].push_back({b, w}); 
        adj_list[b].push_back({a, w});
    }
    
    int mn_cost = primMST(n);
    cout << mn_cost << endl;
    return 0;
}