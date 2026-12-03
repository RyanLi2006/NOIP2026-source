#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+5;
bool used[maxn],f=true;
ll c,t,n,q,b,y,v,sum;
struct gs{
	ll a,d,h,to;
}g[maxn];
ll upb(ll dis) {
	ll l=1,r=n,ans=1;
	while(l<=r) {
		ll mid=l+(r-l)/2;
		if(g[mid].d>=dis) ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>c>>t;	
	while(t) {
		t--,sum=0;
		cin >>n>>q;
		for(int i=1;i<=n;i++) used[i]=0,g[i].h=i-1,g[i].to=i+1;
		for(int i=1;i<=n;i++) cin >>g[i].a;
		for(int i=1;i<=n;i++) cin >>g[i].d;
		for(int i=1;i<=q;i++) {
			f=0;
			cin >>b>>y>>v;
			ll be=upb(y),tmp=y;
			for(int j=1;j<=n;j++) used[i]=0;
			while(!f) {
				while(!f&&used[be]) be=g[be].to;
				if(!f&&be==n+1) {
					f=1;
					cout <<b<<" ";
					break;
				}
				while(!f&&v&&be<n+1) {
					ll dis=abs(g[be].d-tmp);
					if(v<dis) {
						f=1;
						cout <<b<<" ";
						break;
					}
					v-=dis,tmp=g[be].d;
					if(b>=g[be].a) {
						b+=g[be].a;
						used[be]=1;
						while(used[be]) be=g[be].to;
					}
					else break;
				}
				be--;
				while(!f&&used[be]) be=g[be].h;
				if(!f&&be==0) {
					f=1;
					cout <<b<<" ";
					break;
				}
				while(!f&&v&&be>0) {
					ll dis=abs(g[be].d-tmp);
					if(v<dis) {
						f=1;
						cout <<b<<" ";
						break;
					}
					v-=dis,tmp=g[be].d;
					if(b>=g[be].a) {
						b+=g[be].a;
						used[be]=1;
						while(used[be]) be=g[be].h;
					}
					else break;
				}
			}
		}
		cout <<"\n";
	}
}

