#include <bits/stdc++.h>

using namespace std;

int main(void) {
    ios::sync_with_stdio(false); 
    cin.tie(NULL); 
    cout.tie(NULL);
    int n;
    cin>>n;
    vector<int>v(n);
    vector<int>inc(n,1);
    vector<int>dec(n,1);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    //증가하는 부분수열
    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
            if(v[i]>v[j]){
                inc[i]=max(inc[i],inc[j]+1);
            }
        }
    }
    //감소하는 부분수열
    for(int i=n-1;i>=0;i--){
        for(int j=n-1;j>i;j--){
            if(v[i]>v[j]){
                dec[i]=max(dec[i],dec[j]+1);
            }
        }
    }
    int ans=0;
    for(int i=0;i<n;i++){
        ans=max(inc[i]+dec[i]-1,ans);
    }
    cout<<ans;
    return 0;
}