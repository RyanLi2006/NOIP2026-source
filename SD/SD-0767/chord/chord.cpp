#include<bits/stdc++.h>
#define int long long
#define FAST ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define MSOD
#define READ_IN_FILE
using namespace std;
const int N=2e5+10,P=998244353,MOD=1e9+7,inf=0x3f3f3f3f3f3f3f3f;
int a,b,di,ans;
vector<pair<int,int> >ps;
void dfs(int c,int pi)
{
	if(c==(int)ps.size())
	{
		int mina=(a+pi-1)/pi*pi;
		int x=mina-a;
		ans=min(ans,(a*b+(a+b)*x+x*x)/pi);
		return;
	}
	dfs(c+1,pi);
	for(int i=1;i<=ps[c].second;i++)
	{
		pi*=ps[c].first;
		dfs(c+1,pi);
	}
}
void solve()
{
	cin>>a>>b;ps.clear();ans=a*b;
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	if(a>b)swap(a,b);
	di=b-a;
	for(int i=2;i*i<=di;i++)
	{
		int cnt=0;
		while(di%i==0)
		{
			cnt++;
			di/=i;
		}
		if(cnt)ps.push_back({i,cnt});
	}
	if(di)ps.push_back({di,1});
	dfs(0,1);
	cout<<ans<<'\n';
}
signed main()
{
	FAST
#ifdef READ_IN_FILE
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
#endif
	int _T_=1,_C_=0;
#ifdef MSOD
	cin>>_C_>>_T_;
#endif
	while(_T_--)solve();
	return 0;
}
