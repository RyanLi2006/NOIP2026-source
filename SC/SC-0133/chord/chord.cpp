#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF=1e18;
const int N=1e5+10;
vector<ll> prime;
struct node{
	ll num;
	int cnt;
};
vector<node> v;
bool f[N];
int c,T;
ll a,b,ans;
ll gcd(ll a,ll b){
	if(!b) return a;
	return gcd(b,a%b);
}
void init(){
	for(ll i=2;i<N;i++){
		if(f[i]) continue;
		prime.push_back(i);
		for(ll j=i*i;j<N;j+=i) f[j]=1;
	}
}
void divide(ll n){
	for(ll i:prime){
		if(n%i) continue;
		int cnt=0;
		while(n%i==0) cnt++,n/=i;
		v.push_back((node){i,cnt});
	}
	if(n>1) v.push_back((node){n,1});
}
void dfs(int step,ll num,ll maxn){
	if(step==v.size()){
		ans=max(ans,num);
		return;
	}
	if(num>maxn) return;
	dfs(step+1,num,maxn);
	for(int i=0;i<=v[step].cnt;i++){
		num*=v[step].num;
		if(num>maxn) return;
		dfs(step+1,num,maxn);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>T;
	init();
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		int num=b/a;
		if(num==1){
			ll g=b-a;
			ll t=b/g;
			if(b%g) t++;
			a+=t*g-b;b=t*g;
			ll ans=b/g*a;
			cout<<ans<<"\n";
			continue;
		}
		num--;
		if((b-a)%num==0) ans=num;
		else{
			v.clear();
			divide(b-a);
			ans=1;
			dfs(0,1,num);
		}
		ll x=(b-a)/ans-a;
		cout<<b+x<<"\n";
	}
	return 0;
}