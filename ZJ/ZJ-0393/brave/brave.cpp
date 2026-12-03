#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,x,y,h,n,q;
int a[500010],b[500010];
int sl[500010],sr[500010];
int tr[500010],tl[500010];
int saduahd=0;
int find1(int xx,int yy,int s[])
{
	int l=xx,r=yy,ans=-1;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(s[mid]>=y)
		{
			ans=mid;
			r=mid-1;
		}
		else
		{
			l=mid+1;
		}
	}
	return ans;
}
int find2(int xx,int yy,int wx,int s[])
{
	int l=xx,r=yy,ans=-1;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(s[mid]-s[xx]+wx>=a[xx])
		{
			ans=mid;
			r=mid-1;
		}
		else
		{
			l=mid+1;
		}
	}
	return ans;
}
int find3(int xx,int yy,int wx,int s[])
{
	int l=xx,r=yy,ans=-1;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(s[mid]-s[yy]+wx>=a[yy])
		{
			ans=mid;
			l=mid+1;
		}
		else
		{
			r=mid-1;
		}
	}
	return ans;
}
int find4(int xx,int yy,int s[],int wx)
{
	int l=xx,r=yy,ans=-1;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(s[mid]>=wx)
		{
			ans=mid;
			l=mid+1;
		}
		else
		{
			r=mid-1;
		}
	}
	return ans;
}
int find5(int xx,int yy,int s[],int wx)
{
	int l=xx,r=yy,ans=-1;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(s[mid]<=wx)
		{
			ans=mid;
			r=mid-1;
		}
		else
		{
			l=mid+1;
		}
	}
	return ans;
}
void st(int xx,int yy,int hh,int ll,int rr,int fx)
{
	saduahd++;
	if(hh<0||saduahd>n)
		return;
	if(fx==1)
	{
		int fi=find4(yy,n,tr,ll);
		if(fi==-1)
		{
			st(xx,yy,hh,ll,rr,2);
		}
		else
		{
			st(xx+sr[fi]-sr[yy-1],yy-b[fi]+b[yy],hh-b[fi]+b[yy],fi,rr,2);
		}
	}
	else
	{
		int fi=find5(1,yy,tl,rr);
		if(fi==-1)
		{
			st(xx,yy,hh,ll,rr,1);
		}
		else
		{
			st(xx+sl[fi]-sl[yy-1],yy+b[fi]-b[yy],hh+b[fi]-b[yy],ll,fi,1);
		}
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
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
			cin>>b[i];
		}
		for(int i=1;i<=n;i++)
		{
			sl[i]=sl[i-1]+a[i];
	//		cout<<sl[i]<<' ';
		}
	//	cout<<'\n';
		for(int i=n;i>=1;i--)
		{
			sr[i]=sr[i+1]+a[i];
	//		cout<<sr[i]<<' ';
		}
	//	cout<<'\n';
		while(q--)
		{
			saduahd=0;
			cin>>x>>y>>h;
			int skl=find1(1,n,b);
			if(skl==-1||b[skl]-y>h)
			{
				cout<<x<<' ';
				continue;
			}
			else
			{
				h-=b[skl]-y;
				y=b[skl];
			}
		//	cout<<"1     ";
			for(int i=1;i<=n;i++)
			{
				tr[i]=find2(i,n,x,sl);
			//	cout<<tr[i]<<' ';
			}
		//	cout<<'\n';
		//	cout<<"2     ";
			for(int i=1;i<=n;i++)
			{
				tl[i]=find3(1,i,x,sr);
			//	cout<<tl[i]<<' ';
			}
		// 	cout<<'\n';
			for(int i=skl+1;i<=n;i++)
			{
				tr[i]=min(tr[i-1],tr[i]);
			//	cout<<i<<' '<<tr[i]<<' ';
			}
		//	cout<<'\n';
			for(int i=skl-1;i>=1;i--)
			{
				tl[i]=max(tl[i+1],tl[i]);
				cout<<i<<' '<<tl[i]<<' ';
			}
		//	cout<<'\n';
			st(x,skl,h,skl,skl,2);
		}
	}
	return 0;
}