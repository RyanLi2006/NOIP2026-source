#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn=5e5+5;
ll C,T,n,q,tmp[maxn],x[maxn],a[maxn];
void solve(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++){
		cin>>tmp[i];
	}
	for(ll i=1;i<=n;i++){
		cin>>x[i];
	}
	for(ll ti=1;ti<=q;ti++){
		ll b,y,r;
		cin>>b>>y>>r;
		ll pos=lower_bound(x+1,x+n+1,y)-x;
		if(pos>n){
			cout<<b<<' ';
		}else{
			for(ll i=1;i<=n;i++){
				a[i]=tmp[i];
			}
			ll now=y,nxt=x[pos],dis;
			bool fx=1;
			while(true){
				if(fx){
					dis=nxt-now;
					if(dis<=r){
						if(b>=a[pos]){
							b+=a[pos];
							a[pos]=0;
							now=nxt;
							pos++;
							if(pos>n){
								cout<<b<<' ';
								break;
							}
							nxt=x[pos];
						}else{
							now=nxt;
							pos--;
							if(pos<1){
								cout<<b<<' ';
								break;
							}
							nxt=x[pos];
							fx=0;
						}
					}else{
						cout<<b<<' ';
						break;
					}
				}else{
					dis=now-nxt;
					if(dis<=r){
						if(b>=a[pos]){
							b+=a[pos];
							a[pos]=0;
							now=nxt;
							pos--;
							if(pos<1){
								cout<<b<<' ';
								break;
							}
							nxt=x[pos];
						}else{
							now=nxt;
							pos++;
							if(pos>n){
								cout<<b<<' ';
								break;
							}
							nxt=x[pos];
							fx=1;
						}
					}else{
						cout<<b<<' ';
						break;
					}
				}
				r-=dis;
			}
		}
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>C>>T;
	for(ll i=1;i<=T;i++){
		solve();
	}
	return 0;
}
