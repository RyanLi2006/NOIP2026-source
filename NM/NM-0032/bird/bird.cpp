#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll M=1e9+7;
const int N=5005;
int a[N];
ll qpow(ll a,ll b){
	a%=M;
	if(b==0)return 1;
	if(b==1)return a;
	ll res=1;
	while(b>0){
		if(b&1)res=res*a%M;
		b>>=1;
		a=a*a%M;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		int n,p;cin>>n>>p;
		for(int i=1;i<=n;++i)cin>>a[i];
		ll ans=0;
		for(int i=1;i<=n;++i){
			ans+=qpow(p,6);
		}
		cout<<ans<<'\n';
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 

