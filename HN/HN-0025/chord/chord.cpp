#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=105;
const ll INF=(ll)1e18;
int c,t;
ll a,b,lst,ta,tb;
int prime[N],cnt[N],tot;
ll Val(ll a,ll b){
	return a*b/__gcd(a,b);
}
void dfs(int step,ll pw){
	if(step>tot){
		ll d=(a%pw==0?0:pw-a%pw);
		ll now=Val(a+d,b+d);
		if(lst>now) lst=now,ta=a+d,tb=b+d;
		return;
	}
	for(int i=0;i<=cnt[step];i++){
		dfs(step+1,pw);
		if(i<cnt[step]) pw*=prime[step];
	}
}
void solve(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	ll x=a-b;
	if(x==0) cout<<a<<'\n';
	else{
		ll y=x;
		for(ll i=2;i*i<=y;i++){
			if(y%i==0) prime[++tot]=i;
			while(y%i==0){
				cnt[tot]++;
				y/=i;
			}
		}
		if(y>1) prime[++tot]=y,cnt[tot]=1;
		ta=a,tb=b,lst=Val(a,b);
		dfs(1,1);
		cout<<Val(ta,tb)<<'\n';
		for(int i=1;i<=tot;i++) cnt[i]=prime[i]=0;
		tot=0;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--) solve();
	cerr<<clock()*1.0/CLOCKS_PER_SEC<<'\n';
	return 0;
}
/*
10999998900 99999899
*/