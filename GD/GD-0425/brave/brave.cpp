#include<iostream>
#include<algorithm>
using namespace std;
long long c,t,n,q,a[500002],x[500002],b,y,r,s[500002],sa[500002];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15&&c<=17)
	{
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++)
			{
				scanf("%lld",&a[i]);
				sa[i]=max(sa[i-1],a[i]-a[i-1]);
				a[i]+=a[i-1];
			}
			for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
			for(int i=2;i<=n;i++)s[i]=s[i-1]+x[i]-x[i-1];
			while(q--)
			{
				scanf("%lld %lld %lld",&b,&y,&r);
				int q=upper_bound(s+1,s+n+1,r-x[1]+y)-s-1;
				int w=upper_bound(sa+1,sa+n+1,b)-sa-1;
				cout<<b+a[min(w,q)]<<' ';
			}if(t)cout<<endl;
		}
	}
	else
	{
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
			for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
			while(q--)
			{
				scanf("%lld %lld %lld",&b,&y,&r);
				long long nowx=upper_bound(x+1,x+n+1,y)-x;
				long long flag=2,to[3]={nowx-1,0,nowx},pb=0;
				if(nowx>n){cout<<b;if(q)cout<<' ';continue;}
				r-=x[nowx]-y;
				if(r>=0)
				{
					if(b>=a[nowx])b+=a[nowx],to[flag]++;
					else flag=0,pb++;
				}
				if(to[flag]>n||to[flag]<1){cout<<b<<' ';continue;}
				while(r)
				{
					if(r>=abs(x[to[flag]]-x[nowx]))
					{
						r-=abs(x[to[flag]]-x[nowx]);
						nowx=to[flag];
						if(b>=a[nowx])b+=a[nowx],to[flag]+=flag-1,pb=0;
						else flag=-(flag-1)+1,pb++;
					}
					else break;
					if(to[flag]>n||to[flag]<1||pb>=2)break;
				}
				cout<<b<<' ';
			}cout<<endl;
		}	
	}
		
	return 0;
}


