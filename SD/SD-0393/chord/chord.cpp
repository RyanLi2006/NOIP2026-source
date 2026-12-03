#include<bits/stdc++.h>
using namespace std;

constexpr int N = 5e4+5;
constexpr long long INF=1e18;

int a,b;
int d;
long long ans;
int cnt=0;
int vec[N];

inline void solve()
{
	memset(vec,0,sizeof(vec));
	cnt=0;
	cin >> a >> b;
	if(a>b) swap(a,b);
	
	if(a==b) 
	{
		cout << b << "\n";
		return ;
	}
	
	d=b-a;
	for(int i=1;i*i<=d;++i)
	{
		if(i*i==d) 
		{
			vec[++cnt]=i;
		}
		else if(d%i==0)
		{
			vec[++cnt]=i;
			vec[++cnt]=d/i;
		}
	}
	sort(vec+1,vec+cnt+1);
	
	if(d>=a)
	{
		int i;
		for(i=1;i<=cnt;++i)
		{
			if(vec[i]>=a) break;
		}
		ans=1ll*vec[i]*(d/vec[i]+1);
		cout << ans << "\n";
	}
	else
	{
		int i,n,m;
		ans=INF;
		for(int j=1;j<=cnt;++j)
		{
			i=vec[j];
			n=(a/i+(a%i!=0))*i;
			m=(b/i+(b%i!=0))*i;
			ans=min(ans,1ll*m/i*n);
		}
		cout << ans << "\n";
	}
	return ;
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,T;
	cin >> c >> T;
	while(T--)
		solve();
	
	return 0;
}
