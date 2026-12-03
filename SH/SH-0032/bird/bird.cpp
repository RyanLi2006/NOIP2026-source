#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=1e9+7;
ll c,t,n,p,ans;
ll a[5010],lst[5010];
ll hv[5010];
ll qp(ll x,ll y){
	ll tmp=1;
	while(y){
		if(y&1) tmp=tmp*x%MOD;
		x=x*x%MOD;
		y>>=1;
	}
	return tmp;
}
void dfs(ll now,vector<ll> rec){
	if(now==n+1){
//		cout<<"Yes\n";
		ll sum=0;
		for(ll i=0;i<=n;i++) lst[i]=-1,hv[i]=0;
		for(ll i=0;i<n;i++){
			if(lst[rec[i]]!=-1){
				for(ll j=lst[rec[i]]+1;j<i;j++){
					if(rec[j]==rec[i]) continue;
					if(rec[j]<=lst[rec[i]] || rec[j]>=i) return;
				}
			}
			lst[rec[i]]=i;
			sum+=rec[i];
			hv[rec[i]]++;
		}
		for(ll i=1;i<=n;i++) if(hv[i] && rec[i-1]==0) return;
//		for(auto v:rec) cout<<v<<" ";
//		cout<<"\n";
//		cout<<"No\n";
		ans=(ans+qp(p,sum)%MOD);
//		cout<<ans<<"\n";
		return;
	}
	for(ll i=0;i<=n;i++){
		if(a[now]!=0 && i==0) continue;
		rec.push_back(i);
		dfs(now+1,rec);
		rec.pop_back();
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		for(ll i=1;i<=n;i++) cin>>a[i];
		dfs(1,{});
		cout<<ans<<"\n";
	}
	return 0;
}
