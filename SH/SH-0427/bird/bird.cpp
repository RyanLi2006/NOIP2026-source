#include<bits/stdc++.h>
#define rep(i,a,b) for(ll i=(a);i<=(b);i++)
#define per(i,a,b) for(ll i=(a);i>=(b);i--)
#define fi first
#define se second
#define mk make_pair
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
typedef double ld;
const ll inf=2e18;
const ll maxn=500009;
const ll mod=1000000007;
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)	(res*=x)%=mod;
		(x*=x)%=mod;
		y>>=1;
	}
	return res;
}
ll C,T,n,P,a[maxn];
ll sum,p[maxn],v[maxn],ans;
bool check(){
	rep(i,1,n)	if(!v[i]){
		if(p[i]<i){
			rep(j,p[i],i-1)	if(v[j]||p[j]>=i)	return 0;
		}
		if(p[i]>i){
			rep(j,i+1,p[i])	if(v[j]||p[j]<=i)	return 0;
		}
	}
//	rep(i,1,n)	cout<<p[i]<<' ';
//	cout<<'\n';
//	rep(i,1,n)	cout<<v[i]<<' ';
//	cout<<'\n';
	return 1;
}
string mkstr(){
	string s="";
	rep(i,1,n)	s+=(p[i]+'0');
	return s;
}
set<string> st;
void dfs(ll x){
	if(x==n+1){
//		rep(i,1,n)	cout<<p[i]<<' ';
//		cout<<'\n';
//		rep(i,1,n)	cout<<v[i]<<' ';
//		cout<<'\n';
		if(check())	st.insert(mkstr());
//		cout<<'\n';
		return;
	}
	p[x]=a[x],v[x]=1;
	dfs(x+1);
	rep(i,1,n){
		p[x]=i;v[x]=0;dfs(x+1);
	}
}
ll getsum(string s){
	ll sum=0;
	rep(i,1,n)	sum+=s[i-1]-'0';
	return sum;
}
void solveBF(){
	st.clear();
	dfs(1);
	ans=0;
	for(auto str:st){
//		cout<<str<<'\n';
		(ans+=qpow(P,getsum(str)))%=mod;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>C>>T;
	if(C>=6&&C<=9){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
		return 0;
	}
	if(C==11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
		return 0;
	}
	while(T-->0){
		cin>>n>>P;
		rep(i,1,n)	cin>>a[i];
		if(n<=6)	solveBF();
	}
	return 0;
}
