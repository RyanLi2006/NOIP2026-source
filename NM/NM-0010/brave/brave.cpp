#include<bits/stdc++.h>
using namespace std;
long long wz[500100],gjl[500100];
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,T,n,m,i,wl,wr,mid,f=1,b,y,t;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		for(i=1;i<=n;++i) cin>>gjl[i];
		for(i=1;i<=n;++i) cin>>wz[i];
		gjl[0]=0,gjl[n+1]=0,wz[0]=-1e9-1,wz[n+1]=1e9+1;
		for(i=1;i<=m;++i)
		{
			cin>>b>>y>>t;
			wl=0,wr=n+1,f=1;
			while(wl<wr-1)
			{
				mid=(wl+wr+1)/2;
				if(wz[mid]<y) wl=mid;
				else wr=mid;
				if(wr-wl==1) break;
			}
			while(t>0ll)
			{
				if((f==1&&wr>n)||(f==-1&&wl<1)) {break;}
				if((f==1&&wz[wr]-y>t)||(f==-1&&y-wz[wl]>t)) {break;}
				if(gjl[wl]>b&&gjl[wr]>b) {break;}
				if(f==1)
				{
					if(t>=(wz[wr]-y))
					{
						t=t-(wz[wr]-y);
						y=wz[wr];
						if(gjl[wr]>b) 
						{
							f=-1;
						}
						else
						{
							b=b+gjl[wr];
							++wr;
						}
					}
				}
				else if(f==-1)
				{
					if(t>=(y-wz[wl]))
					{
						t=t-(y-wz[wl]);
						y=wz[wl];
						if(gjl[wl]>b) 
						{
							f=1;
						}
						else
						{
							b=b+gjl[wl];
							--wl;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9 
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
