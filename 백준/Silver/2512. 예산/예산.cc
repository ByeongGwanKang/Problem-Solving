#include <bits/stdc++.h>

using namespace std;

int main(void) {
    ios::sync_with_stdio(false); 
    cin.tie(NULL); 
    cout.tie(NULL);
    int n;
    cin>>n;
    vector<int>v(n);
    vector<int>sum(n+1,0);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    int mx;
    cin>>mx;
    int pivot=-1;
    for(int i=0;i<n;i++){
        sum[i+1]=v[i]+sum[i];
        if(sum[i+1]+v[i]*(n-i-1)>mx){
            pivot=i;
            break;
        }
    }
    if(pivot==-1){
        cout<<v[n-1];
        return 0;
    }
    cout<<floor((mx-sum[pivot])/(n-pivot));
    return 0;
}