#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll cc(int n,int m){
	ll ans=1;
	for(int i=1;i<=m;i++) ans*=n,n--;
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		int x;
		ll ans=1;
		for(int i=1;i<=n;i++){
			cin>>x;
			if(x!=0) ans*=n;
			else if(x==0) ans*=n-1;
		}
		cout<<1*(ans+1)<<'\n';
	}
	return 0;
}