#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2005;
ll _C,_T;
ll n,q;
ll a[N],x[N];
ll b,y,r;
ll fa0[N];
ll getfa0(ll x){ return fa0[x]==x?x:fa0[x]=getfa0(fa0[x]);}
ll fa1[N];
ll getfa1(ll x){ return fa1[x]==x?x:fa1[x]=getfa1(fa1[x]);}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		cin>>b>>y>>r;
		for(int i=0;i<=n+1;i++) fa0[i]=fa1[i]=i;
		ll ff=0;
		ll tot=0;
		while(r){
			if(ff==0){
				ll id=getfa0(upper_bound(x+1,x+n+1,y)-x);
				if(id==n+1) break;
				if(x[id]-y>r) break;
				r-=x[id]-y;
				y=x[id];
				if(a[id]<=b){
					tot=0;
					b+=a[id];
					fa0[id]=id+1;
					fa1[id]=id-1;
				}else{
					ff=1;
					if(tot) break;
					tot=1;
				}
			}else{
				ll id=getfa1(lower_bound(x+1,x+n+1,y)-x-1);
				if(id==0) break;
				if(y-x[id]>r) break;
				r-=y-x[id];
				y=x[id];
				if(a[id]<=b){
					tot=0;
					b+=a[id];
					fa0[id]=id+1;
					fa1[id]=id-1;
				}else{
					ff=0;
					if(tot) break;
					tot=1;
				}
			}
		}
		cout<<b<<(q?' ':'\n');
	}
}
int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>_C>>_T;
	while(_T--) solve();
	return 0;
}
