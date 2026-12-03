#include<bits/stdc++.h>
using namespace std;
long long n,q,ll,rr,vis,cnt;
struct node
{
	long long a;
	long long x;
}mon[500010];
int cmp(node A,node B)
{
	return A.x<B.x;
}
void forward(long long curx,long long wy,long long r,long long b,int vis)//curx表示第几个怪的位置
{
	if(r<=0&&cnt==0)
	{
		cout<<b<<' ';
		cnt=1;
	}
	else	if(vis==0&&cnt==0)
	{
		rr=wy;
		if(curx>n)
		{
			r=0;
			forward(curx,rr,r,b,vis);
		}
		if(mon[curx+1].x<=rr)//打完怪了
		{
			curx=curx+1;
			r=r-mon[curx].x+mon[curx-1].x;
			forward(curx,rr,r,b,vis);
		}
		else
		{
			if(mon[curx+1].a<=b)//能打
			{
				curx=curx+1;
				r=r-mon[curx].x+mon[curx-1].x;
				if(r>=0)
				{
					b=b+mon[curx].a;
					rr=mon[curx].x;
				}
				forward(curx,rr,r,b,vis);
			}
			else//不能打
			{
				curx=curx+1;
				r=r-mon[curx].x+mon[curx-1].x;
				vis=1;
				forward(curx,ll,r,b,vis);
			}
		}
	}
	else	if(cnt==0)
	{
		ll=wy;
		if(curx<1)
		{
			r=0;
			forward(curx,ll,r,b,vis);
		}
		if(mon[curx-1].x>=ll)
		{
			curx=curx-1;
			r=r-mon[curx+1].x+mon[curx].x;
			forward(curx,ll,r,b,vis);
		}
		else
		{
			if(mon[curx-1].a<=b)
			{
				curx=curx-1;
				r=r-mon[curx+1].x+mon[curx].x;
				if(r>=0)
				{
					ll=mon[curx].x;
					b=b+mon[curx].a;
				}
				forward(curx,ll,r,b,vis);
			}
			else
			{
				curx=curx-1;
				r=r-mon[curx+1].x+mon[curx].x;
				vis=0;
				forward(curx,rr,r,b,vis);
			}
		}
	}
	if(mon[ll].a>b&&mon[rr].a>b&&cnt==0)
	{
		r=0;
		forward(curx,wy,r,b,vis);
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>mon[i].a;
		for(int i=1;i<=n;i++)
		{
			cin>>mon[i].x;
		}
		sort(mon+1,mon+n+1,cmp);
		for(int i=1;i<=q;i++)
		{
			rr=0;
			ll=n+1;
			cnt=0;
			long long y,h,j;
			cin>>y>>h>>j;
			if(h>mon[n].x)
			{
				cout<<y<<' ';
				continue;
			}
			for(int k=1;k<=n;k++)
			{
				if(mon[k].x>=h)
				{
					j=j+h-mon[k-1].x;
					h=k-1;
					break;
				}
			}
			if(mon[h].a>y&&mon[h+1].a>y)
			{
				cout<<y<<' ';
				continue;
			}
			forward(h,rr,j,y,vis);
		}
		cout<<endl;
	}
	return 0;
}
