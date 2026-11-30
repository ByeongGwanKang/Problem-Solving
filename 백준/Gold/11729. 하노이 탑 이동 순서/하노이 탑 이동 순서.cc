#include <bits/stdc++.h>

using namespace std;

void move(int n, int a, int b, int c){
    if(n==0){
        return;
    }
    move(n-1,a,c,b);
    cout<<a<<' '<<c<<'\n';
    move(n-1,b,a,c);
}

int main(void) {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	int n;
	cin>>n;
	cout<<(int)pow(2,n)-1<<'\n';
	move(n,1,2,3);
	return 0;
}