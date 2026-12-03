#include <bits/stdc++.h>
using namespace std;
const long long N=1000000007;
int C,t;
int n;long long p;
int a[5005];
long long pp[5000005],ans;
long long f[5005];int s[5005];
bool check()
{
	//bool flag=false;
	//if (t==3 && s[1]==0 && s[2]==1) flag=true;
	for (int i=1;i<=n;i++)
	{
		//if (flag) cout<<s[i]<<s[s[i]]<<a[s[i]]<<'\n';
		if (s[i]!=0 && s[s[i]]==0 && a[s[i]]!=s[i]) return false;
		for (int j=1;j<=n;j++)
		{
			if (i==j) continue;
			if (s[i]==0 || s[j]==0) continue;
			if (min(s[i],i)<=min(s[j],j) && min(s[j],j)<=max(s[i],i) && max(s[i],i)<=max(s[j],j))
			{return false;}
		}
	}
	return true;
}
void dfs(int x)
{
	if (x==n+1)
	{
		if (check())
		{
			long long sum=0;
			//for (int i=1;i<=n;i++) cout<<s[i]<<' ';
			//cout<<"               ";
			for (int i=1;i<=n;i++)
			{
				//if (s[i]==0) cout<<a[i]<<' ';
				//else cout<<s[i]<<' ';
				sum+=(s[i]==0?a[i]:s[i]);
				sum%=N;
			}
			ans+=pp[sum]%N;ans%=N;
			//cout<<'\n';
		}
		return;
	}
	for (int i=0;i<=n;i++)
	{
		if (i==a[x] && a[x]!=0) continue;
		s[x]=i;dfs(x+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>t;
	while (t--)
	{
		ans=0;
		cin>>n>>p;
		for (int i=1;i<=n;i++) cin>>a[i];
		pp[0]=1,pp[1]=p;
		for (int i=2;i<=5000005;i++) {pp[i]=pp[i-1]*p;pp[i]%=N;}
		//for (int i=1;i<=n;i++) cout<<a[i]<<' ';
		//cout<<"\n///////////////\n";
		for (int i=1;i<=n;i++) f[i]=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
