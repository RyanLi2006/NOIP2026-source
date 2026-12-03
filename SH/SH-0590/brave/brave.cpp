#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+9;
int c,T;
ll n,Q,a[N];
ll x[N];
ll b[N],y[N];
ll r[N];
ll vis[N];
ll f[N],sa[N];
void solve(){
	while(T--){
		scanf("%lld %lld",&n,&Q);
		for(ll i=1;i<=n;++i) scanf("%lld",&a[i]),sa[i]=sa[i-1]+a[i];
		for(ll i=1;i<=n;++i) scanf("%lld",&x[i]);
		for(ll i=1;i<=Q;++i) scanf("%lld %lld %lld",&b[i],&y[i],&r[i]);
		f[1]=a[1];
		ll nw=a[1]*2;
		for(ll i=2;i<=n;++i){
			if(nw>=a[i]) f[i]=f[i-1],nw=nw+a[i];
			else f[i]=f[i-1]+a[i]-nw,nw=f[i]+sa[i];
		}
		//for(ll i=1;i<=n;i++) cout<<f[i]<<" ";
		//cout<<endl;
		for(ll t=1;t<=Q;t++){
			ll m=b[t];
			ll ans1=upper_bound(f+1,f+1+n,m)-f-1;
			m=r[t]+y[t];
			ll k=lower_bound(x+1,x+1+n,m)-x;
			if(x[k]!=m) k--;
			cout<<b[t]+sa[min(ans1,k)]<<" ";
		}
		cout<<"\n";
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&T);
	if(c>=15&&c<=17){
		solve();
		return 0;
	}
	while(T--){
		scanf("%lld %lld",&n,&Q);
		for(ll i=1;i<=n;++i) scanf("%lld",&a[i]),sa[i]=sa[i-1]+a[i];
		for(ll i=1;i<=n;++i) scanf("%lld",&x[i]);
		for(ll i=1;i<=Q;++i) scanf("%lld %lld %lld",&b[i],&y[i],&r[i]);
		for(ll t=1;t<=Q;t++){
			ll nw=lower_bound(x+1,x+1+n,y[t])-x;
			//cout<<nw<<endl;
			ll pos=y[t];
			ll fx=1;
			memset(vis,0,sizeof(vis));
			if(b[t]<a[nw]&&b[t]<a[nw-1]){
				cout<<b[t]<<" ";
				continue;
			}
			//cout<<nw<<endl;
			while(r[t]>0){
				if(pos>=x[n]&&fx==1||pos<=x[1]&&fx==0) break;
				if(fx){
					for(ll i=nw;i<=n;i++){
						
						nw=i;
						r[t]-=abs(x[i]-pos);
						if(r[t]<0) break;
						pos=x[i];
						if(vis[i]) continue;
						if(b[t]>=a[i]){//cout<<"1"<<endl;
							b[t]+=a[i];
							vis[i]=1;
							pos=x[i];
							//cout<<"1"<<":"<<nw<<" "<<r[t]<<endl;
							
						}
						else{
							fx=0;
							nw=i-1;
							pos=x[i];
							if(r[t]<=0) break;
							break;
						}
					}
				}
				else{
					for(ll i=nw;i>=1;i--){
						nw=i;
					//	cout<<"1"<<endl;
						r[t]-=abs(x[i]-pos);
						if(r[t]<0) break;
						if(vis[i]) continue;
						if(b[t]>=a[i]){
							b[t]+=a[i];
							vis[i]=1;
							pos=x[i];
							if(r[t]<=0) break;
							//cout<<"2"<<":"<<nw<<" "<<r[t]<<endl;
						}
						else{
							fx=1;
							nw=i+1;
							pos=x[i];
							break;
						}
					}
				}
			}
			cout<<b[t]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
