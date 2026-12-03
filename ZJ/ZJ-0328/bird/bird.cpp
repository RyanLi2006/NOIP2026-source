#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll mod=1e9+7,N=5005,P=191;
ll c,T,n,p,a[N],ans,tmp[N];
unordered_map<ull,bool>mp;
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod,y>>=1;
	}
	return res;
}
ull hs(ull x,ll pos){
	x<<=13,x^=x>>6;
	x-=pos,x^=x>>pos;
	x^=x>>2,x+=pos;
	x<<=pos,x^=x>>7;
	x<<=2,x^=x<<pos;
	x^=pos,x^=x<<3;
	x>>=4;
	return x;
}
void dfs(ll x,ll lt){
	unordered_map<int,int>b;
	if(x>min(6ll,n*2))return;
	ull now=0;
	for(int i=1;i<=n;i++){
		now=now*P+hs(tmp[i],i);
	}
	if(!mp[now]){
		mp[now]=1;ll sum=0;
		for(int i=1;i<=n;i++)sum+=tmp[i];
		ans=(ans+qpow(p,sum))%mod;
	}
	for(int i=1;i<=n;i++){
		if(lt==i)continue;
		for(int l=i;l;l--){
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++)b[j]=tmp[j],tmp[j]=i;
				dfs(x+1,i);
				for(int j=l;j<=r;j++)tmp[j]=b[j];
			}
		}
	}b.clear();
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;ans=0;mp.clear();
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)tmp[i]=a[i];
		dfs(1,0);
		cout<<ans<<'\n';
	}
	return 0;
}
/*it's too hard*/
