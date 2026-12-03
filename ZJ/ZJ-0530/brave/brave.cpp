#include<bits/stdc++.h>
using namespace std;
const int Maxn=6e5+10;

int c,t;
int n,q,a[Maxn],x[Maxn],y[Maxn];
bool vis[Maxn];
long long b[Maxn],r[Maxn];

void work(int poos)
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i];
	for(int pos=1;pos<=q;pos++)
	{
		for(int j=1;j<=n;j++) vis[j]=0;
		long long now=0;
		int i=1;
		while(i<=n&&x[i]<y[pos]) 
			i++;
		now+=x[i]-y[pos];
		int flag=1,CNT=0;
		while(now<=r[pos])
		{
			if(y[pos]>x[n]) break;
			if(b[pos]>=a[i]&&vis[i]==0)
				b[pos]+=a[i],vis[i]=1;
			else if(vis[i]==0)
				flag*=-1,CNT++;
			if(CNT==2)
				break;
			if(flag==1)
			{
				int cnt=1;
				while(i+cnt<=n&&vis[i+cnt]) cnt++;
				if(i>=n)
					break;
				now+=x[i+cnt]-x[i];
				i++;
			}
			else if(flag==-1)
			{
				int cnt=1;
				while(i-cnt>=1&&vis[i-cnt]) cnt++;
				if(i<=1)
					break;
				now+=x[i]-x[i-cnt];
				i--;
			}
		}
		cout<<b[pos]<<' ';
	}
	cout<<'\n';
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	int poos=0;
	while(t--)
	{
		poos+=1;
		work(poos);	
	}
	return 0;
}
