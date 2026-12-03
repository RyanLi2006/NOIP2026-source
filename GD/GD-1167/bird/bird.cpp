#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int ooo,T;
int n,p,a[N];
map<string,bool> vis;
int pw[N*N];
int ans;
string get(int *s)
{
	string res="";
	for(int i=1;i<=n;i++)
	{
		res+=(s[i]+'0');
	}
	return res;
}
int b[N];
int f(int *s)
{
	int tmp=0;
	for(int i=1;i<=n;i++) tmp+=s[i];
	return pw[tmp];
}
void dfs(int *s)
{
	if(vis[get(s)]) return ;
	string now=get(s);
	now=" "+now;
	vis[get(s)]=1;
	ans+=f(s);
	ans%=mod;
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)
		{
			for(int r=i;r<=n;r++)
			{
				for(int k=l;k<=r;k++)
				{
					s[k]=i;
				}
				dfs(s);
				for(int k=l;k<=r;k++)
				{
					s[k]=now[k]-'0';
				}
			}
		}
				
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>ooo>>T;
	while(T--)
	{
		cin>>n>>p;
		ans=0;
		pw[0]=1;for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		dfs(a);
		cout<<ans%mod<<endl;
		vis.clear();
	}
	return 0;
}
