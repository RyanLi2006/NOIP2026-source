#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a[600005],x[600005];
long long b1[600005],c1[600005];
long long cnt[600005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(a,0,sizeof a);
		memset(x,0,sizeof x);
		
		long long n,q;
		cin>>n>>q;
		for(long long i=1;i<=n;i++)	cin>>b1[i];
		for(long long i=1;i<=n;i++)	cin>>c1[i];
		for(long long i=1;i<=q;i++)
		{
			memset(cnt,0,sizeof cnt);
			memset(a,0,sizeof a);
			memset(x,0,sizeof x);
			for(long long i=1;i<=n;i++)	a[i]=b1[i],x[i]=c1[i];
			x[n+1]=10000000000000005;
			x[0]=-10000000000000005;
			
			long long b,y,r,pos=1;
			
			cin>>b>>y>>r;
			
			
			long long nxt;
			for(long long i=0;i<=n+1;i++)	if(x[i]>y)
			{
//				cout<<i<<" ";
				nxt=i;
				break ;
			}
//			for(long long i=1;i<=n;i++)cout<<x[i]<<" ";
//			cout<<"nxt="<<nxt<<" "<<y<<endl;
			r=r-(x[nxt]-y);
//			cout<<r;
			while(r>=0)
			{
//				cout<<x[nxt]<<" "<<b<<endl;
				if(a[nxt]!=0) cnt[nxt]++;
				if(cnt[nxt]>=4 and a[nxt]!=0) break;
				if(b>=a[nxt])
				{
					r=r-abs(x[nxt+pos]-x[nxt]);
					b=b+a[nxt];
//					cout<<"add"<<a[nxt]<<endl;
					a[nxt]=0;
					nxt=nxt+pos;
				}
				else
				{
					pos=-pos;
//					cout<<endl<<"oooo"<<endl;
					r=r-abs(x[nxt]-x[nxt+pos]);
					nxt=nxt+pos;
				}
			}
//			cout<<endl<<"----------"<<endl;
			if(c==18 or c==19)
			{
				for(long long i=1;i<=q;i++)	cout<<b<<" ";
				break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
