#include <bits/stdc++.h>
using namespace std;
#define rt return
typedef long long ll;
const int N=500100;
ll c,t,n,q,w[N],pre[N];
map<ll,ll> mp;
pair<ll,ll> p[N];
void solve(){
	scanf("%lld%lld",&n,&q),mp.clear(),pre[n+1]=p[n+1].first=p[n+1].second=0;
	for(int i=1;i<=n;i++) scanf("%lld",&p[i].first),pre[i]=pre[i-1]+p[i].first;
	pre[n+1]=pre[n];
	for(int i=1;i<=n;i++) scanf("%lld",&p[i].second),mp[p[i].second]=p[i].first;
	for(int i=1;i<=n;i++){
		w[i]=p[i].first-pre[i-1],w[i]=max(w[i],w[i-1]);
	}
	for(ll b,y,r;q;--q){
		scanf("%lld%lld%lld",&b,&y,&r);
		if(c==1||c==2||c==4||c==5||c==6){ //A
			int e=1;
			for(int i=1;i<=r;i++){
				y+=e;
				if(mp.count(y)){
					if(b>=mp[y]) b+=mp[y];
					else e=-e;
				}
			}printf("%lld ",b);
		}
		if(c==15||c==16||c==17){ //C
			ll L=1,R=n+1,ans=0;
			for(;L<=R;){
				ll m=(L+R)/2;
				if(p[m].second-y<=r) ans=m,L=m+1;
				else R=m-1;
			}
			L=1,R=ans,ans=0;
			for(;L<=R;){
				ll m=(L+R)/2;
				if(b>=w[m]) L=m+1,ans=m;
				else R=m-1;
			}printf("%lld ",b+pre[ans]);
		}
	}puts("");
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(;t;--t) solve();
	rt 0;
}
