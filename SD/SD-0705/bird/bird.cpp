#include <bits/stdc++.h>

#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,l,r) for(int i=r;i>=l;i--)
#define c1(x) __builtin_popcount(x)
#define lowbit(x) x&-x
#define pb push_back
#define int long long
#define db double

using namespace std;

typedef pair<int,int> pii;

void chkmax(int &a,int b){if(b>a) a=b;}
void chkmin(int &a,int b){if(b<a) a=b;}

const int N=10,mod=1e9+7;
int n,c,p,a[N],res;
unordered_map<int,int> mp;

int fpow(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1) res=(res*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return res;
}

void dfs(string s)
{
	int H=0,sum=0;
	rep(i,0,n-1) H=H*10+(s[i]-'0'),sum+=(s[i]-'0');
	if(mp[H]) return;
	mp[H]=1; 
	res=(res+fpow(p,sum))%mod; 
	string ns=s;
	rep(i,0,n-1)
		rep(j,i,n-1)
		{
			rep(k,i,j)
			{
				ns=s;
				rep(l,i,j) ns[l]=('0'+k+1);
				dfs(ns);
			}
		}
} 

void solve()
{
	if(c<=2) 
	{
		res=0;
		mp.clear();
		cin>>n>>p;
		string s;
		rep(i,1,n) cin>>a[i],s+=(a[i]+'0');
		dfs(s); 
		cout<<res<<"\n";
	}
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	IOS
	int T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

*/

