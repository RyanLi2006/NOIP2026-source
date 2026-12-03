#include<iostream>
#include<cstring>
#include<map>
#include<vector>
using namespace std;
long long c,t,n,p,a[20],ans,st[20],s=0;
const int mod=1000000007;
long long fpow(int x,int y)
{
	if(y==1)return x;
	if(y==0)return 1;
	int t=fpow(x,y/2)%mod;
	if(y&1)return (((t*t)%mod)*x)%mod;
	else return (t*t)%mod;
}vector<int>x,xx;
map<vector<int>,bool>mp;
void dfs(int q,vector<int>x)
{
	if(q<=0)
	{
		if(!mp[x])
		{
			mp[x]=1;s=0;
			for(int i=0;i<n;i++)s+=x[i];
			ans=(ans+fpow(p,s))%mod;
			
		}return ;
	}xx=x;
	for(int k=1;k<=n;k++)
	{
		for(int i=1;i<=k;i++)
		{
			for(int j=k;j<=n;j++)
			{
				for(int qq=i;qq<=j;qq++)x[qq-1]=k;
				dfs(q-1,x);
				x=xx;
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int q=0;q<=n;q++)
		{
			x.clear();
			for(int i=1;i<=n;i++)x.push_back(a[i]);
			dfs(q,x);
		}cout<<ans<<endl;
	}
	return 0;
}

