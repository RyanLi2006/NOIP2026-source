#include<bits/stdc++.h>
#define int long long
using namespace std;
bool Beginning;

namespace Memory_Love{
	int read(){ int x=0; char ch=getchar(); bool flag=1;
		while(ch<'0' || ch>'9'){if(ch=='-') flag=0;ch=getchar();}
		while(ch>='0' && ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar(); }
		return (flag? x:-x);}
	void write(int x,char ch=0){ if(x<0) putchar('-'),x=-x;
		static short s[40],top=-1; do{s[++top]=x%10;x/=10;}while(x);
		while(~top) putchar(s[top--]+'0'); if(ch) putchar(ch);}
}using namespace Memory_Love; 
const int N=5005;
const int mod=1e9+7;
int n,a[N],p,Answer=0;

int ksm(int a,int b,int p)
{
	int ans=1;
	while(b)
	{
		if(b&1) ans=ans*a%p;
		a=a*a%p,b>>=1;
	}
	return ans;
}

void dfs(int x)
{
	if(x==n+1)
	{
		int i,ans=0;
		for(i=1;i<=n;i++) ans+=a[i];
		Answer+=ksm(p,ans,mod);
		return ;
	} 
	int i,j,A[10];
	for(i=x;i<=n;i++) A[i]=a[i];
	for(i=x;i>=1;i--)
	{
		a[i]=x;
		for(j=x;j<=n;j++)
		{
			a[j]=x;
			dfs(x+1);
		}
		for(j=x;j<=n;j++) a[j]=A[j];
	}
}

namespace Baoli
{
	int Col[N],s[N]; bool vis[N];
	map<int,int> Map;
	bool chk(int A,int B,int C,int D)
	{
//		if(A>C || (A==C && B>D)) swap(A,C),swap(B,D);
		if(A<=B && B<C && C<=D) return true;
		return false;
	}
	int Hash()
	{
		int i,Base=127127127,ans=0;
		for(i=1;i<=n;i++)
		{
			ans=ans+Base*s[i];
			Base=Base*Base%mod;
		} 
		return ans;
	}
	int check()
	{
//		if(Col[1]==1 && Col[2]==1 && Col[3]==3) cerr<<"BSSSSM\n";
		int i,j,ans=0;
		for(i=1;i<=n;i++) vis[i]=0;
		for(i=1;i<=n;i++)
		{
			if(Col[i]==0) s[i]=a[i],vis[i]=1;
			else s[i]=Col[i];
			ans+=s[i];
//			cerr<<"Col: "<<i<<' '<<Col[i]<<'\n';
		}
		if(Map[Hash()]) return -1;
		Map[Hash()]=0;
//		cerr<<"FFF\n";
		for(i=1;i<=n;i++)
		{
			for(j=1;j<=n;j++)
			{
				if(i==j) continue;
				if(vis[i] && vis[j]) continue;
//				cerr<<1<<' ';
				if(vis[i])
				{
					if(s[j]!=s[i] && min(s[j],j)<=i && i<=max(s[j],j))
					{
//						cerr<<"@@@@@";
//						cerr<<s[j]<<' '<<i<<' '<<j<<'\n';
						return -1;
					}
				}
				else if(s[i]!=s[j] && chk(s[i],j,i,s[j]))
				{
//					cerr<<"@@@@@";
//					cerr<<s[i]<<' '<<j<<' '<<i<<' '<<s[j]<<'\n';
					return -1;
				}
//				cerr<<3<<'\n';
			}
		}
		Map[Hash()]=1;
		return ans;
	}
	void dfs(int x)
	{
		if(x>n)
		{
//			for(int i=1;i<=n;i++) cerr<<Col[i]<<' '; cerr<<'\n';
			int ans=check();
//			if(ans!=-1){cerr<<ans<<"!!! :  "; for(int i=1;i<=n;i++) cerr<<Col[i]<<' '; cerr<<'\n';}
			if(ans!=-1) Answer+=ksm(p,ans,mod);
			return ;
		}
		for(int i=0;i<=n;i++)
		{
//			if(i==a[x] && a[x]) continue;
			Col[x]=i;
			dfs(x+1);
		}
	}
	void solve()
	{
		Map.clear();
		dfs(1);
	}
}

/*
namespace BBB
{
	int Col[N],s[N]; bool vis[N];
	map<int,int> Map;
	set<int> S;
	bool chk(int A,int B,int C,int D)
	{
		if(A<=B && B<C && C<=D) return true;
		return false;
	}
	int Hash()
	{
		int i,Base=127127127,ans=0;
		for(i=1;i<=n;i++)
		{
			ans=ans+Base*s[i];
			Base=Base*Base%mod;
		} 
		return ans;
	}
	int check()
	{
		int i,j,ans=0;
		for(i=1;i<=n;i++) vis[i]=0;
		for(i=1;i<=n;i++)
		{
			if(Col[i]==0) s[i]=a[i],vis[i]=1;
			else s[i]=Col[i];
			ans+=s[i];
		}
		if(Map[Hash()]) return -1;
		Map[Hash()]=0;
		for(i=1;i<=n;i++)
		{
			for(j=1;j<=n;j++)
			{
				if(i==j) continue;
				if(vis[i] && vis[j]) continue;
				if(vis[i])
				{
					if(s[j]!=s[i] && min(s[j],j)<=i && i<=max(s[j],j))
					{
						return -1;
					}
				}
				else if(s[i]!=s[j] && chk(s[i],j,i,s[j]))
				{
					return -1;
				}
			}
		}
		Map[Hash()]=1;
		return ans;
	}
	void dfs(int x)
	{
		if(x>n)
		{
			int ans=check();
			if(ans!=-1) Answer+=ksm(p,ans,mod);
			return ;
		}
		for(int i=0;i<=n;i++)
		{
			Col[x]=i;
			S.insert(x);
//			D.insert()
			dfs(x+1);
		}
	}
	void solve()
	{
		Map.clear();
		dfs(1);
	}
}
*/

bool Ending;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0); 
	int i,c,T; cin>>c>>T;
	while(T--)
	{
		cin>>n>>p; Answer=0;
		for(i=1;i<=n;i++) cin>>a[i];
		Baoli::solve(); //cerr<<Answer<<"\n\n\n";
		cout<<(Answer%mod)<<'\n';
	}
	cerr<<"\nIt used "<<(abs(&Beginning-&Ending)/1048576)<<" MB\n";
	return 0;
}
