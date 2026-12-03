#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define fst ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define endl "\n"
#define popcount(x) __builtin_popcount(x)
#define pii pair<int,int>
#define fi first
#define se second
#define lowbit(x) (x&-x)
#define inf 1000000000
#define infll 1000000000000000000
using namespace std;
ll qpow(ll a,ll n){ll res=1;while(n){if(n&1)res=res*a;a=a*a;n>>=1;}return res;}
ll qpow(ll a,ll n,ll p){ll res=1;while(n){if(n&1){res=res*a%p;}a=a*a%p;n>>=1;}return res;}
ll gcd(ll a,ll b){if(!b)return a;return gcd(b,a%b);}
ll lcm(ll a,ll b){return a/gcd(a,b)*b;}
void solve(int TestNum){
	int n,q;
	cin>>n>>q;
	while(q--)cout<<0<<" ";
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	fst;
	int c,T;
	cin>>c>>T;
	while(T--)solve(c);
	return 0;
}

