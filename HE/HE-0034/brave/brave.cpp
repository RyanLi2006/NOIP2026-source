#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int n,q;
struct boss{int x;int a;} b[500005];
struct ele{int a;int pos;
};
bool operator<(ele a,ele b)
{
	return a.a<b.a;
}
bool operator<(boss a,boss b)
{
	return a.x<b.x;
}
int ly[500005],ls[500005];
int ry[500005],rs[500005];
int rstz=1;
int lstz=1;
ele rst[500005],lst[500005];
vector<ele> rec[500005];
struct player{int b;int y;int r;int ans;int id;
}a[500005];
bool cmp1(player a,player b)
{
	return a.y<b.y;
}
bool cmp2(player a,player b)
{
	return a.id<b.id;
}
int mmain()
{
	rstz=1;lstz=1;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		rec[i].clear();
	}
	for(int i=1;i<=n;i++)
	{
		cin>>b[i].a;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>b[i].x;
	}
	for(int i=1;i<=n;i++)
	{
		ly[i]=b[i].a-ls[i-1];
		ls[i]=ls[i-1]+b[i].a;
	}
	rst[0].a=2e9;
	for(int i=n;i>=1;i--)
	{
		while(rst[rstz-1].a<=ly[i])
		{
			rec[i].push_back(rst[rstz-1]);
			rstz--;
		}
		rst[rstz].a=ly[i];
		rst[rstz].pos=b[i].x;
		++rstz;
	}
	for(int i=1;i<=n;i++)
	{
		ry[i]=b[i].a-rs[i+1];
		rs[i]=ls[i+1]+b[i].a;
	}

	lst[0].a=2e9;
	for(int i=1;i<=q;i++)
	{
		cin>>a[i].b>>a[i].y>>a[i].r;
		a[i].id=i;
	}
	sort(a+1,a+q+1,cmp1);
	int j=0;
	for(int i=1;i<=q;i++)
	{

		while(b[j+1].x<a[i].y&&j<n)
		{
			j++;
			while(lst[lstz-1].a<=ry[j])
			{
				lstz--;
			}
			lst[lstz].a=ry[j];
			lst[lstz].pos=b[j].x;
			++lstz;
			--rstz;
			for(int h=rec[i].size()-1;h>=0;h--)
			{
				rst[rstz]=rec[i][h];
				rstz++;
			}
		}
		rst[rstz].pos=1e18;
		lst[lstz].pos=-1e18;
		int b=a[i].b,y=a[i].y,r=a[i].r;
		while(true)
		{

			int lgets=0,rgets=0;
			b-=rgets;

			int rj=upper_bound(rst+1,rst+rstz+1-1,ele{b-rs[j],0})-rst;
			if(rst[rj].pos-y<=r)
			{
				b+=rs[rj]-rs[j];
				r-=2*(rst[rj].pos-y);
			}
			else
			{
				boss xxx=boss{y+r,0};
				rj=upper_bound(b+1,b+n+1,xxx)-b;
				--rj;
				b+=rs[rj]-rs[j];
				break;
			}
			if(r<=0)break;
			rgets=b-lgets;


			b-=lgets;
			int b=a[i].b,y=a[i].y,r=a[i].r;
			int lj=upper_bound(lst+1,lst+lstz+1-1,ele{b-ls[j],0})-lst;
			if(y-lst[lj].pos<=r)
			{
				b+=ls[lj]-ls[j];
				r-=2*(y-lst[lj].pos);
			}
			else
			{
				lj=lower_bound(b+1,b+n+1,boss{y-r,0})-b;
				b+=ls[lj]-ls[j];
				break;
			}
			if(r<=0)break;
			lgets=b-rgets;
		}
		a[i].ans=b;
	}
	sort(a+1,a+q+1,cmp2);
	for(int i=1;i<=n;i++)
	{
		cout<<a[i].ans<<endl;
	}
	return 0;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		mmain();
	}
	return 0;
}
