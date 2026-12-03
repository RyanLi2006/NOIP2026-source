#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b,c;
vector<pair<ll,int> >p;
int len;
ll ans;
void dfs(int now,ll x){
	if(now==len){
		ll tmp1=a/x,tmp2=a%x;
		ll now=tmp1*x;
		if(tmp2) now+=x;
		ans=min(ans,now/x*(now+c));
		return;
	}
	dfs(now+1,x);
	ll mul=1;
	for(int i=1;i<=p[now].second;i++){
		mul*=p[now].first;
		dfs(now+1,x*mul);
	}
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b) swap(a,b);
	c=b-a;
	ll tmpc=c;
	vector<pair<ll,int> >().swap(p);
	for(ll i=2;i<=sqrt(tmpc)+2;i++){
		if(tmpc%i==0){
			int num=0;
			while(tmpc%i==0){
				num++;
				tmpc/=i;
			}
			p.emplace_back(i,num);
		}
	}
	if(tmpc!=1){
		p.emplace_back(tmpc,1);
	}
	len=p.size();
	ans=4e18;
	dfs(0,1);
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr);
	int C,T; cin>>C>>T;
	while(T--){
		solve();
	} 
	return 0;
}
