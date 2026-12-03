#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5005;
int c,t;
int n,p;
vector<int> a(MAXN);
const int MOD1=998244353,MOD2=1000000009,base1=13331,base2=13333331;
pair<int,int> getid(vector<int>b)
{
	int ans1=0,ans2=0;
	for(int i=1;i<=n;i++)
	{
		ans1=((ans1+b[i])*base1)%MOD1; 
		ans2=((ans2+b[i])*base2)%MOD2; 
	}
	return make_pair(ans1,ans2);
}
set<pair<int,int> > s;
int ans;
const int MOD=1000000007;
int po(int aa,int bb)
{
	__int128 res=1;
	__int128 a2=aa;
	while(bb)
	{
		if(bb&1)res=(res*(a2%MOD))%MOD;
		a2=((a2%MOD)*(a2%MOD))%MOD;
		bb>>=1;
	}
	return res%MOD;
}
void dfs(vector<int>b)
{
	vector<int>c=b;
	for(int x=1;x<=n;x++)
	{
		for(int i=1;i<=x;i++)
		{
			for(int j=x;j<=n;j++)
			{
				for(int k=i;k<=j;k++)
				{
					b[k]=x;
				}
				pair<int,int> ls=getid(b);
				if(s.find(ls)==s.end())
				{
					int cnt=0;
					for(int i=1;i<=n;i++)
					{
						cnt+=b[i];
					}
					ans=(ans+(po(p,cnt)%MOD)+MOD)%MOD;
					s.insert(ls);
					dfs(b);
				}
				for(int k=i;k<=j;k++)
				{
					b[k]=c[k];
				}
			}
		}
	}
}
signed main()//多测要清空！！！ 
{
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		s.clear();
		cin>>n>>p;
		int qwq=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			qwq+=a[i];
		}
		s.insert(getid(a));
		ans=(ans+po(p,qwq)%MOD+MOD)%MOD;
		dfs(a);
		cout<<ans<<"\n";
		ans=0;
	}
	return 0;
}//10:34