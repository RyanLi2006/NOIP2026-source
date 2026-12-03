#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,p;
const int N=5e3+5;
int a[N]; 
const int MOD=1e9+7;
int poww(int x,int n){
	int ans=1;
	if(n==0) return 1;
	for(int i=1;i<=n;i++){
		ans=(ans*x)%MOD;
	}
	return ans%MOD;
}
void solve(){
	cin>>n>>p;
	bool f0=0;
	bool f=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]!=0) f0=1;
		if(a[i]!=i) f=1;
	}
	if(f==0){
		int ans=0;
		for(int i=n;i<=n*n;i++){
			int w=poww(p,i);
			ans=(ans+w%MOD)%MOD;
		}
		cout<<ans<<'\n';
		return;
	}
	if(f0==0){
		int ans=1;
		for(int i=1;i<=n;i++){
			int sum=1;
			for(int j=1;j<=i;j++){
				sum=sum*p%MOD;
			}
			ans=(ans+sum)%MOD;
		}
		cout<<ans%MOD<<'\n';
		return;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
	}
}
/*
16 898705158
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
*/
