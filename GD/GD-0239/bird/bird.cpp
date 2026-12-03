#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define LL long long
#define put(x) cerr<<x<<'\n';
ll read(){ll x=0,w=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')w=-1;c=getchar();}while('0'<=c&&c<='9'){x=x*10+c-'0';c=getchar();}return w*x;}
LL readLL(){LL x=0,w=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')w=-1;c=getchar();}while('0'<=c&&c<='9'){x=x*10+c-'0';c=getchar();}return w*x;}
const ll N=5010,mod=1e9+7;
ll a[N],b[N],ans;
ll c[N];
ll ksm(ll x,ll m){
	ll rs=1;
	while(m){
		if(m&1)rs=rs*x%mod;x=x*x%mod;m/=2;
	}
	return rs;
}
struct mqm{
	ll l,r,x;
};
bool cmp(mqm a,mqm b){
	return (a.r-a.l)<(b.r-b.l);
}
vector<mqm>vct;
ll n,P;
void get(){
	vct.clear();
	for(ll i=1;i<=n;i++){
		c[i]=a[i];
		if(a[i]!=b[i]){
		ll l=b[i],r=i;if(l>r)swap(l,r);
		vct.push_back((mqm){l,r,b[i]});
	}
	}
	for(ll i=0;i<vct.size();i++){
		for(ll j=vct[i].l;j<=vct[i].r;j++)c[j]=vct[i].x;
	}
	ll sm=0;
	for(ll i=1;i<=n;i++){
		sm+=b[i];
		if(c[i]!=b[i]&&c[b[i]]!=c[i]||(!b[i]&&a[i]))return;
	}
	(ans=ksm(P,sm)+ans)%=mod;
}
void dfs(ll i){
	if(i>n){
		get();return;
	}
	for(ll j=0;j<=n;j++){
		b[i]=j;dfs(i+1);
	}
}
inline void work(){
	n=read();P=read();
	for(ll i=1;i<=n;i++)a[i]=read();
	dfs(1);
	cout<<ans<<'\n';
	ans=0;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c=read(),t=read();
	while(t--)work(); 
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
