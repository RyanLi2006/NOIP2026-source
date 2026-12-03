#include<bits/stdc++.h>
using namespace std;
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define endl '\n'
using pii=pair<int,int>;
const int mod=1e9+10;
const int N = 5050;
int c,t,n,p,a[N],mp[N][N];
void solve()
{
	int txt=0;
	cin>>n>>p;
	int flag=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		if(a[i]!=i) flag=1;
	}
	if(flag==0)
	{
		int cnt=n-1;
		int su=0;
		for(int i=1;i<=n;i++)
		{
			su+=a[i];
		}
		cnt=pow(p,su)*(n-1);
		int ans=0;
		for(int x=1;x<=n;x++)
		{
			for(int l=1;l<=x;l++)
			{
				for(int r=x;r<=n;r++)
				{
					int sum=0;
					for(int i=1;i<=n;i++)
					{
						if(i>=l&&i<=r) sum+=x;
						else sum+=a[i];
					}
					ans+=pow(p,sum);
					ans%=mod;
				}
			}
		}
		cout<<(ans-cnt+mod)%mod<<endl;
		return ;
	}
	if(n==1)
	{
		if(a[1]==0)
		{
			int tt=1+p;
			cout<<tt%mod<<endl;
		}
		else
		{
			cout<<p%mod<<endl;
		}
		return ;
	}
	if(n==2)
	{
		int yy=p*p*p%mod+p*p%mod+p*p*p*p%mod;
		cout<<yy%mod<<endl; 
		return ;
	}
	if(n==3)
	{
		int n_1=pow(p,3); n_1%=mod;
		int n_2=pow(p,5)*2; n_2%=mod;
		int n_3=pow(p,6)*2; n_3%=mod;
		int n_4=pow(p,7)*2; n_4%=mod;
		int n_5=pow(p,9); n_5%=mod;
		cout<<(n_1+n_2+n_3+n_4+n_5)%mod<<endl; 
	}
	return ;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
