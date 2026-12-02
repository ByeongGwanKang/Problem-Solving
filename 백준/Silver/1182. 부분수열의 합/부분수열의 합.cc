#include <bits/stdc++.h>

using namespace std;

int n,s;
int arr[20];
int ans=0;
void DFS(int sum, int now) {
	if(now==n) {
		if(sum==s) {
			ans++;
		}
		return;
	}
	DFS(sum,now+1);
	DFS(sum+arr[now],now+1);
	return;
}
int main(void) {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	cin>>n>>s;
	for(int i=0; i<n; i++) {
		cin>>arr[i];
	}
	DFS(0,0);
	if(s==0) {
		cout<<ans-1;
	}
	else {
		cout<<ans;
	}
	return 0;
}