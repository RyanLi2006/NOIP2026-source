#include<bits/stdc++.h>
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,r,l) for(int i=(r);i>=(l);--i)
using namespace std;
#define getc() (p1==p2&&(p2=(p1=In)+fread(In,1,1<<15,stdin),p1==p2)?EOF:*p1++)
char In[1<<15],*p1=In,*p2=In;
template<class T>
void R(T &x){
	char c=getc();bool f=0;x=0;
	for(;!isdigit(c);f|=c=='-',c=getc());
	for(;isdigit(c);x=(x<<3)+(x<<1)+(c^48),c=getc());
	f&&(x=-x);
} 
using ll = long long;
int a,b,tot;ll ans;
pair<int,int>prim[40];
void dfs(int dep,ll s){
	if(dep>tot){
		ll k=(b+s-1)/s;
		ll x=k*s-b;
		ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
		return;
	}
	dfs(dep+1,s);
	rep(i,1,prim[dep].second)s*=prim[dep].first,dfs(dep+1,s);
}
void solve(){
	R(a),R(b);
	if(a<b)swap(a,b);
	if(a==b)return cout<<a<<'\n',void();
	ll x=a-b;tot=1;
	for(int i=2;i*i<=x;++i)
		if(x%i==0){
			prim[++tot]={i,0};
			while(x%i==0)x/=i,prim[tot].second++;
		}
	if(x^1)prim[++tot]={x,1};
	ans=(ll)a/__gcd(a,b)*b;
	dfs(1,1);
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;R(c),R(T);
	while(T--)solve();
	return 0;
}
