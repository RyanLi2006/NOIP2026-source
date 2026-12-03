#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct node{
	ll a,s,xl;
	int x;
};
int C,T;
ll n,q,a[500011],x[500011],pres[500011];
vector<node>tp[500011],tb[500011];
void buildpre(int xk)
{
	node no,ne;no.a=no.s=0;no.x=xk;no.xl=0;
	tp[xk].push_back(no);no.a=no.s=a[xk];
	for(int i=0;i<tp[xk-1].size();i++)
	{
		ne=tp[xk-1][i];
		if(ne.a>no.a+a[xk])
		{
			tp[xk].push_back(no);
			no.a+=ne.a-no.a-a[xk];
		}
		no.s=a[xk]+ne.s;
		no.x=ne.x;
		no.xl=x[xk]-x[no.x];
	}
	tp[xk].push_back(no);
}
void buildback(int xk)
{
	node no,ne;no.a=no.s=0;no.x=xk;no.xl=0;
	tb[xk].push_back(no);no.a=no.s=a[xk];
	for(int i=0;i<tb[xk+1].size();i++)
	{
		ne=tb[xk+1][i];
		if(ne.a>no.a+a[xk])
		{
			tb[xk].push_back(no);
			no.a+=ne.a-no.a-a[xk];
		}
		no.s=a[xk]+ne.s;
		no.x=ne.x;
		no.xl=x[no.x]-x[xk];
	}
	tb[xk].push_back(no);
}
void buildt()
{
	node no;no.a=no.s=0;no.xl=0;
	no.x=0;tp[0].push_back(no);
	no.x=n+1;tb[n+1].push_back(no);
	for(int i=1;i<=n;i++)buildpre(i);
	for(int i=n;i>=1;i--)buildback(i);
}
ll att,xk,ti;
ll lc,rc;
void solvel()
{
	node no;
	int l=0,r=tp[lc].size()-1,mid;
	while(l<r)
	{
		mid=(l+r+1)>>1;no=tp[lc][mid];
		if(no.a>att)r=mid-1;
		else l=mid;
	}
	no=tp[lc][l];
	if(no.xl<=ti)
	{
		att+=no.s;
		ti-=no.xl;
		lc=no.x;
		return ;
	}
	l=no.x+1;r=lc;
	while(l<r)
	{
		mid=(l+r)>>1;
		if(abs(x[lc]-x[mid])>ti)l=mid+1;
		else r=mid;
	}
	ti=-1;
	att+=pres[lc]-pres[l-1];
}
void solver()
{
	node no;
	int l=0,r=tb[rc].size()-1,mid;
	while(l<r)
	{
		mid=(l+r+1)>>1;no=tb[rc][mid];
		if(no.a>att)r=mid-1;
		else l=mid;
	}
	no=tb[rc][l];
	if(no.xl<=ti)
	{
		att+=no.s;
		ti-=no.xl;
		rc=no.x;
		return ;
	}
	l=rc;r=no.x-1;
	while(l<r)
	{
		mid=(l+r+1)>>1;
		if(abs(x[mid]-x[rc])>ti)r=mid-1;
		else l=mid;
	}
	ti=-1;
	att+=pres[r]-pres[rc-1];
}
int main()
{
	cin.tie(0)->sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	bool ch,bbb;
	ll mid,las;
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)pres[i]=pres[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-1e9-1;
		x[n+1]=1e9+1;
		for(int i=0;i<=n;i++)tp[i].clear();
		for(int i=1;i<=n+1;i++)tb[i].clear();
		buildt();
		while(q--)
		{
			cin>>att>>xk>>ti;
			lc=0;rc=n+1;ch=1;
			while(lc+1<rc)
			{
				mid=(lc+rc)>>1;
				if(x[mid]>xk)rc=mid;
				else lc=mid;
			}
			ti-=(x[rc]-xk);bbb=0;
			while(ti>=0)
			{
				if(rc==n+1 and ch)break;
				if(lc==0 and !ch)break;
				if(ch)
				{
					las=rc;
					solver();
					if(las==rc and bbb)break;
					if(las==rc)bbb=1;
					else bbb=0;
					if(rc==n+1)break;
				}
				else
				{
					las=lc;
					solvel();
					if(las==lc and bbb)break;
					if(las==lc)bbb=1;
					else bbb=0;
					if(lc==0)break;
				}
				ch=!ch;
				ti-=(x[rc]-x[lc]);
			}
			cout<<att<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
