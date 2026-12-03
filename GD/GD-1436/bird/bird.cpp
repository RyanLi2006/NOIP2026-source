#include<bits/stdc++.h>
using namespace std;
int t,n,a[5005];
long long p;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>t>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		cout<<n+p<<"\n";
	}
	return 0;
}
