#include <bits/stdc++.h>
using namespace std;
#define int long long
//#define ll long long
#define REP(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define DEP(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
#define fir first
#define sec second
#define pb push_back
#define all(x) x.begin(),x.end()
void Ios(){ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);}
const int maxn=5100;
const int mod=1e9+7;
int a[maxn],n,p;
int qpow(int a,int b)
{
	if(b==0) return 1;
	if(b==1) return a;
	int p=qpow(a,b/2);
	if(b&1) return p*p%mod*a%mod;
	return p*p%mod;
}
int ans=0;
map<vector<int>,bool> mp;
int gx(vector<int> v)
{
	int S=0;
	for(auto it:v) S+=it;
	return qpow(p,S);
}
void dfs(vector<int> v)
{
	if(mp.count(v)) return;
	mp[v]=1;
	ans+=gx(v);ans%=mod;
	REP(i,0,n-1)
	{
		REP(l,0,i)
		REP(r,i,n-1)
		{
			vector<int> nw=v;
			REP(j,l,r) nw[j]=i+1;
			dfs(nw);
		}
	}
}
int c;
void solve()
{
	cin>>n>>p;
	REP(i,1,n) cin>>a[i];
	if(c==1||c==2)
	{
		ans=0;
		vector<int> v;
		REP(i,1,n) v.pb(a[i]);
		dfs(v);
		cout<<ans<<"\n";
		return;
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	Ios();
	int t;
	cin>>c>>t;
	while(t--) solve();
}