#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
struct Node{
	int a,x;
	int las,nex;
	bool vis;
	bool operator <(const Node &A)const{
		return x<A.x;
	}
}mon[N];
int c,t,n,q,b,y,r;
void init()
{
	for(int i=1;i<=n;i++)
	{
		mon[i].vis=0;
		mon[i].las=i-1,mon[i].nex=i+1;
	}
	mon[1].las=n+2;
	mon[n].nex=n+1;
	mon[n+1].x=1e16;
	mon[n+2].x=-1e16;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			scanf("%lld",&mon[i].a);
		for(int i=1;i<=n;i++)
			scanf("%lld",&mon[i].x);
		sort(mon+1,mon+1+n);
		for(int i=1;i<=q;i++)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			init();
			int curx=y,cura=b,dir=1,curt=0;
			int L=1,R=n,ans=n+1;
			while(L<=R)
			{
				int mid=(L+R)/2;
				if(mon[mid].x>=curx)
				{
					ans=mid;
					R=mid-1;
				}
				else L=mid+1;
			}
			int nw=ans;
			if(nw==n+1)
			{
				printf("%lld",cura);
				if(i!=q)printf(" ");
				else printf("\n");
				continue;
			}
			int flag=0,cnt=0;
			for(;curt<=r;)
			{
				curt+=labs(mon[nw].x-curx);
				if(curt>r)break;
				curx=mon[nw].x;
				if(cura>=mon[nw].a)
				{
					flag=0;
					cura+=mon[nw].a,mon[nw].vis=1;
					if(dir==1)
					{
						mon[mon[nw].las].nex=mon[nw].nex;
						mon[mon[nw].nex].las=mon[nw].las;
						nw=mon[nw].nex;
					}
					else
					{
						mon[mon[nw].nex].las=mon[nw].las;
						mon[mon[nw].las].nex=mon[nw].nex;
						nw=mon[nw].las;
					}
				}
				else
				{
					flag++;
					if(dir==1)
					{
						dir=-1;
						mon[mon[nw].nex].las=mon[nw].las;
						mon[mon[nw].las].nex=mon[nw].nex;
						nw=mon[nw].las;
					}
					else
					{
						dir=1;
						mon[mon[nw].las].nex=mon[nw].nex;
						mon[mon[nw].nex].las=mon[nw].las;
						nw=mon[nw].nex;
					}
				}
				if(flag>1)break;
			}
			printf("%lld",cura);
			if(i!=q)printf(" ");
			else printf("\n");
		}
	}
	return 0;
}
