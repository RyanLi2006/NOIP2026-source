#include<bits/stdc++.h>
using namespace std;
int c,T,n,q;
long long a[500001],x[500001],b[500001],y[500001],r[500001],s[500001];
bool b1[500001][2],b2[500001];
map<pair<long long,long long>,long long>m;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		  scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)
		  scanf("%lld",&x[i]);
		for(int i=1;i<=q;i++)
			scanf("%lld%lld%lld",&b[i],&y[i],&r[i]);
	    for(int i=1;i<=n;i++)
	      s[i]=s[i-1]+a[i];
		for(int i=1;i<=q;i++)
		{
			for(int j=1;j<=n;j++)
			  b1[j][1]=b1[j][0]=0,b2[j]=0;
			int d=1,now=0;
			long long tot=0;
			for(int j=1;j<=n;j++)
			{
				if(x[j]>=y[i])
				{
					tot+=x[j]-y[i],now=j;
					break;
				}
			}
		    if(now==0)
		    {
			    cout<<b[i]<<' ';
				continue;
			}
			while(tot<=r[i])
			{
				if(b1[now][d])break;
				b1[now][d]=1;
				if(b2[now]==0)
				{
				   if(b[i]>=a[now])b[i]+=a[now];
				   else d^=1;
				   b2[now]=1;
			    }
				if(d==1)
				{
					if(now==n)break;
					tot+=x[now+1]-x[now],now++;
				}
				else
				{
					if(now==1)break;
					tot+=x[now]-x[now-1],now--;
				}
			}
			cout<<b[i]<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
