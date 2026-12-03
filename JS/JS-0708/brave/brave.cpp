#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define PLL pair<ll,ll>
const ll N=5e5+10;
const ll P=1e9+7;
ll c,t;
ll a[N],x[N];
bool vis[N];
unordered_map<ll,bool> mp;
void solve1();
ll dp[N];
ll s[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		if(c<=9){
			solve1();
		}
		if(15<=c && c<=17){
			ll n,q;
			cin>>n>>q;
			s[0]=0;
			for(ll i=1;i<=n;i++){
				cin>>a[i];
				s[i]=s[i-1]+a[i];
			}
			for(ll i=1;i<=n;i++){
				cin>>x[i];
			}
			dp[1]=a[1];
			for(ll i=2;i<=n;i++){
				dp[i]=max(dp[i-1],a[i]-s[i-1]);
			}
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				ll res1=upper_bound(x+1,x+1+n,r+y)-x-1;
				ll res2=upper_bound(dp+1,dp+1+n,b)-dp-1;
				cout<<b+s[min(res1,res2)];
				if(q){
					cout<<" ";
				}
			}
			cout<<"\n";
		}
	}
	return 0;
}
void solve1(){
	ll n,q;
	cin>>n>>q;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	}
	for(ll i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		mp.clear();
		for(ll i=1;i<=n;i++){
			vis[i]=0;
		}
		ll b,y,r;
		cin>>b>>y>>r;
		if(x[n]<y){
			cout<<b;
		if(q){
				cout<<" ";
			}
			continue;
		}
		ll pos=lower_bound(x+1,x+1+n,y)-x;
		ll tick=x[pos]-y;
		ll d=1,cnt=0;
		while(tick<=r){
			if(b>=a[pos]){
				if(!vis[pos]){
					vis[pos]=1;
					b+=a[pos];
					cnt++;
				}
			}
			else{
				d=-d;
			}
			if(pos+d>n || pos+d<1 || cnt==n || mp[d*(b*n+pos-1)]){
				break;
			}
			mp[d*(b*n+pos-1ll)]=1;
			tick+=abs(x[pos]-x[pos+d]);
			pos+=d;
		}
		cout<<b;
		if(q){
			cout<<" ";
		}
	}
	cout<<"\n";
}
