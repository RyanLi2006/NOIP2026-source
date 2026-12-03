#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<vector>
#include<map>
#define ll long long
using namespace std;
const int B=131;
const int Mod=998244353;
const int Mod1=1e9+7;
int n,p;
int a[30];
map<pair<ll,ll>,int> ma;
void dfs(int tim){
	if(tim==0){
		ll t1=0,t2=0;
		int su=0;
		for(int i=1;i<=n;i++){
			su+=a[i];
			t1=(t1*B+a[i])%Mod;
			t2=(t2*B+a[i])%Mod1;
		}
		ma[{t1,t2}]=su;
		return ;
	}
	int b[17];
	
	for(int i=1;i<=n;i++) b[i]=a[i];
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=l;r<i;r++) a[r]=i;
			for(int r=i;r<=n;r++){
				a[r]=i;
				dfs(tim-1);
			}
			for(int r=1;r<=n;r++) a[r]=b[r];
//			for(int r=i;r<=n;r++){
//				for(int k=l;k<=r;k++) a[k]=i;
//				dfs(tim-1);
//				for(int k=l;k<=r;k++) a[k]=b[k];
//			}
		}
	}
	dfs(tim-1);
}
ll ksm(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1) res=res*x%Mod;
		y>>=1;
		x=x*x%Mod;
	}
	return res;
}
void solve(){
	ma.clear();
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(6);
	ll ans=0;
	for(auto it=ma.begin();it!=ma.end();it++){
		ans=(ans+ksm(p,it->second))%Mod1;
	}
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int CC,T;
	cin>>CC>>T;
	while(T--) solve();
	return 0;
}
/*

0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/ 

