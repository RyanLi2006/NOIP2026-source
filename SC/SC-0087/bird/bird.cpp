#include<bits/stdc++.h>
#define N 11
#define M 1000000007
#define ll long long
using namespace std;
int c,t,n,p,a[N];
set<int>se;
int enc(array<int,7>a){
	int s=0;
	for(int i=1;i<=n;i++)s*=10,s+=a[i];
	return s;
}int dec(int s){
	int ans=0;
	while(s)ans+=s%10,s/=10;
	return ans;
}ll qpow(ll a,ll b){
	ll ans=1,base=a;
	while(b){
		if(b&1)ans*=base,ans%=M;
		base*=base,base%=M,b>>=1; 
	}return ans;
}void dfs(int ci,array<int,7>a){
	se.insert(enc(a));
	if(ci>=n)return;
	for(int i=1;i<=n;i++)for(int j=i;j<=n;j++)
		for(int k=i;k<=j;k++){
			array<int,7>b=a;
			for(int l=i;l<=j;l++)b[l]=k;
			dfs(ci+1,b);
		}
}void solve(){
	cin>>n>>p;
	se.clear();
	ll ans=0;
	for(int i=1;i<=n;i++)cin>>a[i];
	array<int,7>b;for(int i=1;i<=n;i++)b[i]=a[i];
	dfs(0,b);for(int i:se)ans+=qpow(p,dec(i)),ans%=M;
	cout<<ans<<endl;
}int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}