#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define N 500005
#define INF 0x3f3f3f3f3f3f3f3f
ll c,t;
ll a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
		while(q--){
			ll p,ip,ti;
			cin>>p>>ip>>ti;
			if(c>=15&&c<=17){
				for(ll i=1;i<=n;i++){
					ll d=x[i]-ip;
					if(ti<d||a[i]>p) break;
					ti-=d;
					p+=a[i];
					ip=x[i];
				}
				cout<<p;
				if(q) cout<<' ';
				continue;
			}
			ll it=lower_bound(x+1,x+1+n,ip)-x;
			ll op=1,l=it-1,r=it,d=0;
			a[0]=INF,a[n+1]=INF;
			while(1){
				if(p<a[l]&&p<a[r]) break;
				if(r>n&&op==1) break;
				if(l<1&&op==0) break;
				if(op==1) d=x[r]-ip;
				else d=ip-x[l];
				if(ti>=d){
					ti-=d;
					if(op==1) ip=x[r];
					else ip=x[l];
					if(op==1){
						if(p>=a[r]){
							p+=a[r];
							r++;
						}
						else op=0;
					}
					else{
						if(p>=a[l]){
							p+=a[l];
							l--;
						}
						else op=1;
					}
				}
				else break;
			}
			cout<<p;
			if(q) cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
