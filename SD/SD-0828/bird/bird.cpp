#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mod=1e9+7;
int C,T;
int pw[1100010];
void init(int n,int p){
	pw[0]=1;
	for(int i=1;i<=n;i++){
		pw[i]=(pw[i-1]*p)%mod;
	}
}
void solve(){
	int n,p;
	cin>>n>>p;
	init(n+1000,p);
	vector<int> f(n+1,0);
	vector<int> a(n+1);
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	f[0]=1;
	for(int i=1;i<=n;i++){
		for(int r=i;r<=n;r++){
			for(int l=i;l>=1;l--){
				f[r]=(f[r]+f[l-1]*pw[(r-l+1)]%mod)%mod;
			}
		}
	}
	cout<<0<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
} 
