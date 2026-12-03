//SN-0010 YangRuibin TYZ
#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005,mod=1e9+7;
int type,T;
ll pw[N*N];
int n,p,a[N];
namespace solve_bfbf{
	set<vector<int> >s;
	bool v[10];
	ll ans;
	void dfs(vector<int>now)
	{
		if(s.find(now)==s.end())
		{
			int sm=0;
			for(int i=1;i<=n;i++)
				sm+=now[i-1];
			(ans+=pw[sm])%=mod;
			s.insert(now);
		}
		else return;
		for(int i=1;i<=n;i++)
		{
			
			for(int l=1;l<=i;l++)
				for(int r=i;r<=n;r++)
				{
					vector<int>to=now;
					for(int j=l;j<=r;j++)
						to[j-1]=i;
					dfs(to);
				}
		}
	}
	void main()
	{
		s.clear();
		for(int i=1;i<=n;i++)v[i]=0;
		ans=0;
		vector<int>now;
		for(int i=1;i<=n;i++)now.push_back(a[i]);
		dfs(now);
		printf("%lld\n",ans);
	}
}
int f[N][N];
int sm[N],pw3[20];
bool v[44000000];
int getbit(int s,int i)
{
	return s/pw[i]%3;
}
int chg(int s,int i,int k)
{
	int now=s/pw[i]%3;
	s-=now*pw[i];
	s+=k*pw[i];
	return s;
}
int getans(int s)
{
	return 0;
}
void dfs(int s)
{
	if(v[s])return;
	//
	v[s]=1;
	for(int i=0;i<n;i++)
	{
		dfs(chg(s,i,0));
		for(int j=i;j>=0;j--)
		{
			int to=chg(s,i,0);
			for(int l=j;l<i;l++)
				to=chg(to,l,1);
			for(int r=j;r<n;r++)
			{
				to=chg(to,r,2);
				dfs(to);
			}
		}
	}
		
}
void solve()
{
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++)scanf("%d",a+i),sm[i]=sm[i-1]+a[i];
	pw[0]=1;
	for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
	if(type<=2)return solve_bfbf::main();
	if(n<=16)
	{
		pw3[0]=1;
		for(int i=1;i<=16;i++)pw3[i]=pw3[i-1]*3;
		int ans=0;
		for(int s=0;s<pw[n];s++)
		{
			bool flag=1;
			for(int i=0;i+1<n;i++)
			{
				if(getbit(s,i)==2&&getbit(s,i+1)==1)
				{
					flag=0;break;
				}
			}
			if(!flag)continue;
			int sm=0,lst=0;
			for(int i=0;i<n;i++)
			{
				if(i==0&&getbit(s,i)==1)
				{
					flag=0;break;
				}
				if(getbit(s,i)==2)continue;
				if(getbit(s,i)==0)sm+=a[i+1],lst=i+1;
				else sm+=lst;
			}
			if(!flag)continue;
			for(int i=n-1;i>=0;i--)
			{
				if(i==n-1&&getbit(s,i)==2)
				{
					flag=0;break;
				}
				if(getbit(s,i)==1)continue;
				if(getbit(s,i)==0)lst=i+1;
				else sm+=lst;
			}
			if(!flag)continue;
			(ans+=pw[sm])%=mod;
		}
		printf("%d\n",ans);
		return;
	}
	
//	for(int l=n;l;l--)
//		for(int r=l;r<=n;r++)
//		{
//			if(l==r)
//			{
//				f[l][r]=pw[l];
//				continue;
//			}
//			for(int i=l+1;i<=r;i++)
//			{
//				f[l][r]=f[l][r]+1ll*f[l][i-1]*pw[]
//			}
//		}
//	for(int r=n;r;r--)
//	{
//		for(int l=r;l;l--)
//		{
//			for(int i=1;i<=l;i++)
//			{
//				for(int j=1;j<i;j++);
////					f[r-1][l-1][j]+=f[r][l][i]*pw[j])
//			}
//		}
//	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&type,&T);
	while(T--)solve();
	return 0;
}

