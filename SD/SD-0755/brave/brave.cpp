#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,n,q;
int a[N],x[N],yy[N],sum[N],cnt[N];
int bb[N],rr[N];
bool vis[N];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];	
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		bool tu=1;
		for(int j=1;j<=q;j++)
		{
			bool f=1;
			int b,y,r;
			cin>>b>>y>>r;
//			yy[j]=y;
//			bb[j]=b;
//			rr[j]=r;
			//if(y>x[1])	flag=0;			
//			if(n>5000)	continue;
			for(int i=1;i<=n;i++)	vis[i]=0;
			if(y>x[n])
			{
				if(tu)	cout<<b;
				else cout<<' '<<b;
				tu=0;
				continue;
			}
			int pos=upper_bound(x+1,x+1+n,y)-x;
			r-=(x[pos]-y);
			int st=0;
			while(r>=0)
			{
				//Õ½¶·
				if(vis[pos]==0)
				{
					if(b<a[pos])
					{
						f=!f;
						st++;
					}	
					else
					{
						st=0;
						b+=a[pos];
						vis[pos]=1;
					}		
				}
				if(st==2)	break;
				if(f)
				{
					pos++;
					if(pos>n)	break;
					r-=(x[pos]-x[pos-1]);
				}
				else
				{
					pos--;
					if(pos<1)	break;
					r-=(x[pos+1]-x[pos]);
				}
			}
			if(tu)	cout<<b;
			else cout<<' '<<b;
			tu=0;
		}
//		if(flag)
//		{
//			for(int i=1;i<=n;i++)
//			{
//				sum[i]=0;
//				cnt[i]=0;
//			}	
//			for(int i=1;i<=n;i++)
//			{
//				sum[i]=sum[i-1]+a[i];
//				cnt[i]=max(cnt[i-1],a[i]-sum[i-1]);
//			}
//			for(int i=1;i<=q;i++)
//			{
//				int y=yy[i],b=bb[i],r=rr[i];
//				int pos1=lower_bound(x+1,x+1+n,y+r)-x;
//				int pos2=upper_bound(cnt+1,cnt+1+n,b)-cnt-1;
//				int pos=min(pos1,pos2);
//				//cout<<pos1<<' '<<pos2<<endl;
//				if(tu)	cout<<b+sum[pos];
//				else	cout<<' '<<b+sum[pos];
//				tu=0;
//			} 		
//		}
		cout<<endl;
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

0 1
3 2
1 2 3
1 2 3
1 0 2
2 -1 3
*/

