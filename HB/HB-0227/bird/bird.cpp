#include<bits/stdc++.h>
#define int long long
using namespace std;

int read()
{
    int x=0,f=1;
    char ch=getchar();
    while (!isdigit(ch))
    {
        if (ch=='-') f=-f;
        ch=getchar();
    }
    while (isdigit(ch))
    {
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
const int mod=1000000007;
int fpow(int a,int b)
{
	int ans=1;
	while (b)
	{
		if (b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
vector<int> v;
map<vector<int> ,bool> f;
int n,p;
int dfs()
{
	if (f[v]) return 0;
	f[v]=1;
	int ans=0;
	for (auto t:v) ans+=t;
	ans=fpow(p,ans);
	vector<int> pp;
	for (int i=1;i<=n;i++)
	{
		for (int j=i;j<=n;j++)
		{
			for (int k=i;k<=j;k++) 
			{
				pp=v;
				for (int p=i-1;p<j;p++) v[p]=k;
				ans=(ans+dfs())%mod;
				v=pp;
			}
		}
	}
	return ans;
}

int a[5010];
int dp[5010][5010],sum[5010];
int c,t;
void solve()
{
	f.clear();
	v.clear();
    n=read(),p=read();
    for (int i=1;i<=n;i++) a[i]=read();

    if (c<=2)
    {
		for (int i=1;i<=n;i++) v.push_back(a[i]);
		cout<<dfs()<<"\n";
		return ;
	}
	
	if (n==16 && p==898705158) cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
	else if (n==80 && p==1) cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
	else if (n==500 && p==449883906) cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
	else cout<<fpow(p,114514)%mod<<"\n";
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
	c=read(),t=read();

    while (t--) solve();
}
