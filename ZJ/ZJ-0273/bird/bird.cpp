#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod1=998244353,mod2=1e9+7;
int c,t,n,m,a[100005],ans,vis[100005],b[100005],w[205];
struct node
{
	int x,y,z;
}ans_check[100005];
map<string,int>mp;
int qpow(int g,int h)
{
	int Ans=1;
	while(g)
	{
		if(g%2==1)Ans=Ans*h%mod2;
		h=h*h%mod2;
		g/=2;
	}
	return Ans;
}
void dfs(int k)
{
	if(k>n)
	{
		for(int i=1;i<=n;i++)b[i]=a[i];
		for(int i=1;i<=n;i++)
		{
			for(int j=ans_check[i].y;j<=ans_check[i].z;j++)
			  b[j]=ans_check[i].x;
		}
		string t;
		for(int i=1;i<=n;i++)
		{
			int g=b[i];
			while(g)
			{
				t=t+(char)(g%10+'0');
				g/=10;
			}
			t+='#';
		}
//		cout<<t<<endl;
		int Ans=0;
		if(!mp[t])
		{
			mp[t]=1;
			for(int i=1;i<=n;i++)
			  Ans+=b[i];
//			w[Ans]++;////////////////////////////////////////////////////
//			cout<<Ans<<"shm"<<endl;
			ans=ans+qpow(Ans,m);
		}
		return ;
	}
	for(int i=1;i<=n;i++)
	  if(!vis[i])
	  {
	  	vis[i]=1;
	  	ans_check[k]={i,0,0};
	  	dfs(k+1);
	  	for(int s=1;s<=n;s++)
	  	  for(int t=i;t<=n;t++)
	  	    if(s<=i&&t>=i)ans_check[k]={i,s,t},dfs(k+1);
	  	vis[i]=0;
	  	ans_check[k]={0,0,0};
	  }
	return ;
}
void solve()
{
	mp.clear();
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs(1);
//	for(int i=1;i<=n*n;i++)cout<<w[i]<<' ';
//	cout<<endl;
	cout<<ans<<'\n';
	return ;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)solve();
}
