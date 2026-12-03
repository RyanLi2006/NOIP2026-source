#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1e9+7,INF=5201314;
int fpow(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1) (ans*=a)%=MOD;
		(a*=a)%=MOD;
		b>>=1;
	}
	return ans;
} 
void solve()
{
	int n,p,cnt=0,ans=0;
	cin>>n>>p;
	for(int i=1,a;i<=n;i++) 
	{
		cin>>a;
		if(a==0) cnt++;
	}
	if(n<=3)
	{
		for(int i=n;i>=n-cnt;i++)
		{
			if(i==1)
			(ans+=p)%=MOD;
			else if(i==2)
			{
				(ans+=fpow(p,3))%=MOD;
				(ans+=fpow(p,4)*2)%=MOD;
				(ans+=fpow(p,5))%=MOD;
			}
			else
			{
				ans+=INF;	
			}
		}
	}
	else if(p==1)
	{
		for(int i=n;i>=n-cnt;i--)
			(ans+=fpow(i,i))%=MOD;
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
		solve();
	return 0;
}

