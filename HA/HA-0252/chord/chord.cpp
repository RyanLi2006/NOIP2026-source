#include<bits/stdc++.h>
using namespace std;

#ifdef LOCAL
#define debug(x) cerr<<#x<<" = "<<x<<'\n';
#else
#define debug(x)
#endif 
#define int long long
#define vct vector
#define pb push_back 

#ifdef LOCAL
bool __ST;
#endif

int a,b,ans;

void solve()
{
	cin>>a>>b;
	ans=a*b/__gcd(a,b); 
	int d=abs(a-b);
	for(int i=1;i*i<=d;i++)
	{
		if(d%i==0)
		{
			int aa=((a+i-1)/i)*i,bb=b+aa-a;
			ans=min(ans,(aa/i*bb));
			int j=d/i;
			aa=((a+j-1)/j)*j,bb=b+aa-a;
			ans=min(ans,aa/j*bb);
		}
	}
	cout<<ans<<'\n';
}

#ifdef LOCAL
bool __ED; 
#endif

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
#ifdef LOCAL
	double __st=clock();
	cerr<<(&__ED-&__ST)/1024/1024<<"Mib\n";
#endif
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
#ifdef LOCAL
	double __ed=clock();
	cerr<<'\n'<<(__ed-__st)/CLOCKS_PER_SEC*1000<<"ms\n";
#endif
	return 0;
}
