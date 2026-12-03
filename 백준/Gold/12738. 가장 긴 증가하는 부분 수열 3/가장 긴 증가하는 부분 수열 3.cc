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
    for(int i=0;i<n;i++){
        cin>>v[i];
        int pos=lower_bound(lis.begin(),lis.end(),v[i])-lis.begin();
        if(pos==lis.size()){
            lis.push_back(v[i]);
        }
        else{
            lis[pos]=v[i];
        }
    }
    cout<<lis.size();
    return 0;
}