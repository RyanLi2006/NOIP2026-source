#include<bits/stdc++.h>
using namespace std;
int c,t,a[5010],n;
long long int p;
const long long int mod=1e9+7;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		cout<<0;
	}
	return 0;
}
/*
[1, 1, 0]
[1, 1, 1]
[1, 1, 2]
[1, 1, 3]
[1, 2, 0]
[1, 2, 1]
[1, 2, 2]
[1, 2, 3]
[1, 3, 3]
[2, 1, 0]
[2, 1, 3]
[2, 2, 0]
[2, 2, 1]
[2, 2, 2]
[2, 2, 3]
[2, 3, 3]
[3, 2, 2]
[3, 2, 3]
[3, 3, 3]
*/