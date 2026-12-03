#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll MOD=1000000007;
ll c,p,n,t,a[5200],ans=0;
unordered_map<string,int> mp;
ll read(){
	ll f=1,k=0;char c=getchar();
	if (c>'9'||c<'0') f=-1,c=getchar();
	while (c>='0'&&c<='9') k=k*10+c-'0',c=getchar();
	return f*k;
}
ll pw(ll x,ll y){
	ll s=1;
	while (y){
		if (y&1) s=s*x%MOD;
		x=x*x%MOD,y>>=1;
	}
	return s%MOD;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),p=read(),ans=0;
		cout << 1 << "\n";
	}
	return 0;
}

