#include <bits/stdc++.h>

using namespace std;

void rec(int i, int j, int size) {
	if((i/size)%3==1&&(j/size)%3==1) {
		cout<<' ';
	}
	else {
		if(size==1) {
			cout<<'*';
		}
		else {
			rec(i,j,size/3);
		}
	}
}

int main(void) {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	int n;
	cin>>n;
	for(int i=0; i<n; i++) {
		for(int j=0; j<n; j++) {
			rec(i,j,n);
		}
		cout<<'\n';
	}
	return 0;
}