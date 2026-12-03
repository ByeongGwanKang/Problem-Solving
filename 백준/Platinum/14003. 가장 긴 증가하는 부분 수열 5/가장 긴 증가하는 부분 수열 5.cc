#include <bits/stdc++.h>

using namespace std;

int main(void) {
    ios::sync_with_stdio(false); 
    cin.tie(NULL); 
    cout.tie(NULL);
    int n;
    cin>>n;
    vector<int>v(n);
    vector<int>lis;
    vector<int>idx(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
        int pos=lower_bound(lis.begin(),lis.end(),v[i])-lis.begin();
        if(pos==lis.size()){
            lis.push_back(v[i]);
        }
        else{
            lis[pos]=v[i];
        }
        idx[i]=pos;
    }
    int target=lis.size()-1;
    vector<int>ans;
    for(int i=n-1;i>=0;i--){
        if(idx[i]==target){
            ans.push_back(v[i]);
            target--;
        }
    }
    reverse(ans.begin(),ans.end());
    cout<<lis.size()<<'\n';
    for(int i:ans){
        cout<<i<<' ';
    }
    return 0;
}