#include<algorithm>
#include<iostream>
#include<fstream>
#include<string>
#include<set>
using namespace std;
set<string> vis;
int n,p,a[5005];
#define cin lyc
#define cout lmy
long long pw[5005];
ifstream cin("bird.in");
ofstream cout("bird.out");
const int MOD=1000'000'007;
void dfs(string str)
{
	if(vis.count(str))	return;
	vis.emplace(str);
	for(int x=1;x<=n;x++)
		for(int l=1;l<=x;l++)
			for(int r=x;r<=n;r++)
			{
				string t=str;
				for(int i=l;i<=r;i++)	t[i]=x+'0';
				dfs(t);
			}
}
void mian()
{
	cin>>n>>p;
	vis.clear();
	string str=" ";
	pw[0]=1;a[0]=0;
	long long ans=0;
	for(int i=1;i<=n*n;i++)	pw[i]=pw[i-1]*p%MOD;
	for(int i=1;i<=n;i++)	cin>>a[i],str+=(a[i]+48);
	dfs(str);
	for(string s:vis)
	{
		int sum=0;
		for(int i=1;i<=n;i++)
		{
			char ch=s[i];
			int v=ch-48;
			sum+=v;
		}
		(ans+=pw[sum])%=MOD;
	}
	cout<<ans<<endl;
}
int main()
{
	int c,t;
	cin>>c>>t;
	while(t--)mian();
}