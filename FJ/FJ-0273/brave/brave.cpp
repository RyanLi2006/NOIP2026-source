#include<bits/stdc++.h>
using namespace std;
#define int long long 
struct node{
	int x,y;
}f[5000005];
int s[5000005];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int as,t;
	cin>>as>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>f[i].x;
		for(int i=1;i<=n;i++)
		{
			cin>>f[i].y;
			s[i]=s[i-1]+f[i].y;
		}
		int a,b,time;
		while(q--)
		{
			cin>>a>>b>>time;
			if(as==15||as==16||as==17)
			{
				int now=b;
				for(int i=1;i<=n;i++)
				{
					if(a>=f[i].x)
					{
						time-=(f[i].y-now);
						now=f[i].y;
						if(time<0)
							break;
						else a+=f[i].x;
					}
				}
				cout<<a<<" ";
				continue;
			} 
			int l=1,r=n,p;
			if(b>f[n].y)
			{
				cout<<a<<" ";
				continue;
			}
			if(b<f[1].y)
				p=1;
			while(l<r)
			{
				int mid=(l+r)/2;
				if(f[mid].y<b)
					l=mid+1;
				else r=mid;
			}
			p=l;
			l=p-1;
			r=p;
			int now=b,opt=1;
			while(time)
			{
				if((opt==1&&r>=n+1)||(opt==2&&l<=0))
					break;
				if(f[r].x>a&&f[l].x>a)
					break;
				if(opt==1)
				{
					if(time-(f[r].y-now)<0)
						break;
					if(time-(f[r].y-now)==0)
					{
						if(f[r].x<=a)
							a+=f[r].x;
						break;
					}
					time-=(f[r].y-now);
					now=f[r].y;
					if(f[r].x<=a)
					{
						a+=f[r].x;
						r++;
					}
					else opt=2;
				}
				else{
					if(time-(now-f[l].y)<0)
						break;
					if(time-(now-f[l].y)==0)
					{
						if(f[l].x<=a)
							a+=f[l].x;
						break;
					}
					time-=(now-f[l].y);
					now=f[l].y;
					if(f[l].x<=a)
					{
						a+=f[l].x;
						l--;
					}
					else opt=1;
				}
			}
			cout<<a<<" ";
		}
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
*/ 
