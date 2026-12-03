#include <bits/stdc++.h>

using namespace std;

int main(void) {
    ios::sync_with_stdio(false); 
    cin.tie(NULL); 
    cout.tie(NULL);
    int n;
    cin>>n;
    int dead,cup;
    vector<pair<int,int>>v(n);
    for(int i=0;i<n;i++){
        cin>>dead>>cup;
        v[i]={dead,cup};
    }
    sort(v.begin(),v.end());
    priority_queue<int, vector<int>, greater<int>>pq;
    int sum=0;
    for(auto [dead,cup]:v){
        pq.push(cup);
        sum+=cup;
        if(dead<pq.size()){
            sum-=pq.top();
            pq.pop();
        }
    }
    cout<<sum;
    return 0;
}