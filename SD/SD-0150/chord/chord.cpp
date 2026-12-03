#include<bits/stdc++.h>
#define ls(u) ((u)<<1)
#define rs(u) (((u)<<1)|1)
#define pcnt(n) __builtin_popcount(n)
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
const ll N=1e5+5,INF=0x3f3f3f3f3f3f3f;
ll a,b;
ll gcd(ll a,ll b){
	ll res=1;
	while(b)res=a%b,a=b,b=res;
	return a;
}
ll lcm(ll a,ll b){
	ll res=a*b;
	return res/gcd(a,b);
}
ll solve1(ll a,ll d){
	ll mn=INF;
	for(ll i=1;i*i<=d;i++){
		if(d%i)continue;
		ll j=d/i;
		if(i>=a)mn=min(i-a,mn);
		if(j>=a)mn=min(j-a,mn);
	}
	return mn;
}
ll solve2(ll a,ll d,ll b){
	if(a%d==0)return lcm(a,b);
	ll na=(a/d+1)*d;
	return lcm(na,d+na);
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){cout<<b<<"\n";return;}
	ll d=b-a;
	if(a<d)cout<<b+solve1(a,d)<<"\n";
	else cout<<solve2(a,d,b)<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
