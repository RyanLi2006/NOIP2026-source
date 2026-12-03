#include<iostream>
#include<algorithm>
using namespace std;
const int N=5e5+10;
#define int long long
int st[21][N];
int lg[N];
int x[N],a[N];
int n,q;
void build()
{
	for(int i=1;i<=20;i++)
	{
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
		}
	}
}
int getmx(int l,int r)
{
	int k=lg[r-l+1];
	return max(st[k][l],st[k][r-(1<<k)+1]);
}
int sum[N]; 
int find(int l,int r,int b,int tow)
{
	int ans=(tow==1?l:r);
	int ls=l,rs=r;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(tow==1)
		{
			if(getmx(ls,mid)<=b)
			{
				l=mid+1;
				ans=mid;
			}
			else r=mid-1;
		}
		else
		{
			if(getmx(mid,rs)<=b)
			{
				r=mid-1;
				ans=mid;
			}
			else l=mid+1;
		} 
	}
	return ans;
}
int get(int l,int r,int tm,int b,int pos,int tow)//做完l~r,目前在x_pos处，tow朝向 
{
	//cout<<l<<' '<<r<<' '<<tm<<' '<<b<<' '<<pos<<' '<<tow<<'\n';
	if(tm<=0) return b;
	if(tow==1)
	{
		if(r==n) return b;
		int rs=upper_bound(x+1,x+n+1,tm+x[pos])-(x+1);
		//cout<<rs<<'\n';
		if(rs<=r) return b;
		int d=find(r,rs,b,tow);
		//cout<<d<<'\n';
		if(d==r)
		{
			return (a[l-1]>b?b:get(l,r,tm-(x[d+1]-x[pos]),b,d+1,-1)); 
		} 
		b+=sum[d-1]-sum[r];
		if(a[d]>b) return get(l,d-1,tm-(x[d]-x[pos]),b,d,-1); 
		else
		{
			b+=a[d];
			return get(l,d,tm-(x[d]-x[pos]),b,d,1); 
		}
	}
	else
	{
		if(l==1) return b;
		int ls=lower_bound(x+1,x+n+1,x[pos]-tm)-(x);
		if(ls>=l) return b;
		int d=find(ls,l,b,tow);
		if(d==l)
		{
			return (a[r+1]>b?b:get(l,r,tm-(x[pos]-x[d-1]),b,d-1,1)); 
		}
		b+=sum[l-1]-sum[d];
		if(a[d]>b) return get(d+1,r,tm-(x[pos]-x[d]),b,d,1); 
		else
		{
			b+=a[d];
			return get(d,r,tm-(x[pos]-x[d]),b,d,-1); 
		}
	}
} 
void solve()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
    	cin>>a[i]; 
    	sum[i]=sum[i-1]+a[i];
    }
    for(int i=1;i<=n;i++)
    {
    	cin>>x[i]; 
    	st[0][i]=a[i];
    }
    build();
    while(q--)
    {
    	int b,y,r;
    	cin>>b>>y>>r;
    	int pos=lower_bound(x+1,x+n+1,y)-(x);
    	if(pos>n)
    	{
    		if(q==0) cout<<b;
			else cout<<b<<' ';
			continue;
		} 
    	if(x[pos]-y>r)
    	{
    		if(q==0) cout<<b;
			else cout<<b<<' ';
    		continue;
		}
		r-=x[pos]-y;
		if(b>=a[pos])
		{
			b+=a[pos];
			if(q==0) cout<<get(pos,pos,r,b,pos,1);
			else cout<<get(pos,pos,r,b,pos,1)<<' ';
		}
		else
		{
			if(pos==1)
			{
				if(q==0) cout<<b;
				else cout<<b<<' ';
				continue;
			}
			else
			{
				r-=x[pos]-x[pos-1];
				if(r<0||b<a[pos-1])
				{
					if(q==0) cout<<b;
					else cout<<b<<' ';
				}
				else
				{
					if(q==0)
					{
						cout<<get(pos-1,pos-1,r,b+a[pos-1],pos-1,-1);
					}
					else cout<<get(pos-1,pos-1,r,b+a[pos-1],pos-1,-1)<<' ';
				}
			}
		}
	}
	cout<<'\n';
}
signed main()
{
	ios::sync_with_stdio(0);cin.tie(NULL);cout.tie(NULL);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	lg[1]=0;
	for(int i=2;i<N;i++) lg[i]=lg[i/2]+1;
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
