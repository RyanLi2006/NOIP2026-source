#include<bits/stdc++.h>
using namespace std;
const int N=5005;
int a[N],res[N];
int vis[N],ans[N],l[N],r[N];
int sum;
map<string,bool> mp; 
void dfs(int now,int n,int p)
{
	int tot=0;
	string s="";
	for(int i=1;i<=n;i++) res[i]=a[i];
	for(int i=1;i<=now-1;i++)
		for(int j=l[i];j<=r[i];j++) res[j]=ans[i];
	for(int i=1;i<=n;i++) s=s+","+to_string(res[i]);
	for(int i=1;i<=n;i++) tot+=res[i];
	if(mp[s]==1) return;
	mp[s]=1;
	sum+=pow(p,tot);
	if(now>n) return;
	for(int i=1;i<=n;i++)
	{
		if(vis[i]) continue;
		ans[now]=i;
		vis[i]=1;
		for(int j=1;j<=i;j++)
			for(int k=0;k<=n-i;k++)
			{
				l[now]=i-j+1,r[now]=i+k;
				dfs(now+1,n,p);
			}
		vis[i]=0;
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w"mstdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		for(auto i:mp) i.second=0;
		sum=0; 
		memset(vis,0,sizeof vis);
		memset(ans,0,sizeof ans);
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1,n,p);
		cout<<sum<<endl;
	}
	return 0;
}
