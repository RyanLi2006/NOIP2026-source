#include<bits/stdc++.h>	
using namespace std;
const long long M=1e9+7;
const int maxn=5005;
long long pp[500006];
int a[maxn],b[maxn],n;
long long ans=0;
void co(int x)
{
	if(x>n)
	{
		int s=0;
		for(int i=1;i<=n;i++)s+=b[i];
		ans+=pp[s];
		ans%=M;
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(i>=b[x-1]||i>=x)
		{
			b[x]=i;
			co(x+1);
		}
	}
	if(a[x]==0)b[x]=0,co(x+1);
	
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,t,p;
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>p;
		pp[0]=1;
		for(int i=1;i<=n*n;i++)pp[i]=(pp[i-1]*p)%M;
		for(int i=1;i<=n;i++)cin>>a[i];
		co(1);
		cout<<ans%M<<"\n";
	}
	return 0;
}
