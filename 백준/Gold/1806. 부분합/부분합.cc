#include <bits/stdc++.h>

using namespace std;

int main(void) {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	int n,s;
	cin>>n>>s;
	vector<long long>v(n);
	vector<long long>sum(n+1);
	for(int i=0;i<n;i++){
	    cin>>v[i];
	    sum[i+1]=sum[i]+v[i]; //sumv[i+1]이 v[i]까지의 합
	}
	int ans=100001;
	int start=0,end=1;
	while(end<=n){
	    while(sum[end]-sum[start]>=s&&end>start){
	        ans=min(ans,end-start);
	        start++;
	    }
	    end++;
	}
	if(ans==100001){
	    cout<<0;
	}
	else{
	    cout<<ans;
	}
	return 0;
}