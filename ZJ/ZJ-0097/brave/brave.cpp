#include<bits/stdc++.h>
#define fi first
#define se second
#define rep(i,j,k) for(int i=(j);i<=(k);i++)
#define per(i,j,k) for(int i=(j);i>=(k);i--)
#define print(a) cout<<#a<<"= "<<a<<endl;
#define aprint(a,l,r) cout<<#a<<"= ";rep(i,l,r)cout<<a[i]<<", ";cout<<endl;
#define bug cout<<"\n\n---------------------------\n";
using namespace std;
typedef long long ll;
int c,t;
const int N=5e5+7;
ll n,q;
ll a[N],x[N],sum[N];
namespace nqlogn{
	ll calc(ll b,ll y,ll rem){
		ll now=lower_bound(x+1,x+n+1,y)-x;
		if(now==n+1)return b;
		rem-=x[now]-y;if(rem<0)return b;
		ll l=now-1,r=now;
		ll u=1;
		ll zuo=-1,you=-1;
		while(1){
			ll B=b+sum[r-1]-sum[l];
			if(u==1){
				if(B>=a[r]){
					r++;
					if(r==n+1)break;
					rem-=x[r]-x[r-1];
					if(rem<0){
						break;
					}
				}
				else{
					if(r==zuo)break;
					zuo=r;
					u^=1;
					rem-=x[r]-x[l];
					if(rem<0){
						break;
					}
				}
			}
			else{
				if(B>=a[l]){
					l--;
					if(l==0)break;
					rem-=x[l+1]-x[l];
					if(rem<0){
						break;
					}
				}
				else{
					if(l==you)break;
					you=l;
					u^=1;
					rem-=x[r]-x[l];
					if(rem<0){
						break;
					}
				}
			}

		}
		return b+sum[r-1]-sum[l];
	}
	void solve(){
		while(q--){
			
			ll b,y,r;
			cin>>b>>y>>r;
			//cout<<b<<" "<<y<<" "<<r<<"*"<<endl;
			cout<<calc(b,y,r)<<" ";
		}
	}
}
namespace C{
	void solve(){
		ll f[N];
		for(int i=1;i<=n;i++){
			f[i]=max(f[i-1],a[i]-sum[i-1]);	
		}
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			ll t=upper_bound(f+1,f+n+1,b)-f-1;
			t=min(t,1ll*(upper_bound(x+1,x+n+1,y+r)-x-1));
			cout<<b+sum[t]<<" ";
		}
	}
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){

		cin>>n>>q;
		//cout<<"*"<<n<<" "<<q<<endl;
		rep(i,1,n)cin>>a[i];
		rep(i,1,n)cin>>x[i];
		//rep(i,1,n)cout<<a[i]<<" ";cout<<endl;
		//rep(i,1,n)cout<<x[i]<<" ";cout<<endl;
		rep(i,1,n)sum[i]=sum[i-1]+a[i];
		if(c>=15&&c<=17)C::solve();
		else nqlogn::solve();
		cout<<"\n";
	}
	//cerr<<1.0*clock()/CLOCKS_PER_SEC;
	return 0;
}
/*
froepen
chzx_AT AK NGOI!!!!!
11:31 3.6s [36,56]pts
11:46 [48,68]pts
*/