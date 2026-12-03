#include <iostream>
#include <vector>
using namespace std;
#define ll long long
const ll N=5010;
const ll MOD=1e9+7;
ll a[N],ans,n,p;
void dfs(vector<ll>v,ll cnt,ll s){
	if(cnt<n){
		for(ll i=0;i<=n;i++){
			vector<ll>u=v;
			u.push_back(i);
			dfs(u,cnt+1,s+i);
		}
	}
	else{
		for(ll i=0;i<n;i++){
			if((v[i]==0)&&(a[i+1]!=0)){
				return;
			}
			for(ll j=i+1;j<n;j++){
				if((v[i]==j+1)&&(v[j]==i+1)){
					return;
				}
			}
			if(v[i]>i+1){
				for(ll j=i+1;j<n;j++){
					if(v[j]==0){
						return;
					}
					if(v[i]==j+1){
						break;
					}
				}
			}
			if(v[i]<i+1){
				for(ll j=i-1;j>=0;j--){
					if(v[j]==0){
						return;
					}
					if(v[i]==j+1){
						break;
					}
				}
			}
		}
		ll res=1;
		for(ll i=1;i<=s;i++){
			res*=p;
		}
		ans+=res;
		ans%=MOD;
	}
}
void solve(){
	cin>>n>>p;
	ans=0;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	}
	vector<ll>v;
	dfs(v,0,0);
	cout<<ans<<endl;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
