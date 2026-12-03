#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500500],x[500500],dam,y,j,sum[505050],maxd=0;
namespace sub1{
	void main()
	{
		int spd=0,nw=0,b,y,t;
		while(q--)
		{
			cin>>dam>>y>>t;
			int r=lower_bound(x+1,x+n+1,y)-x,l=r-1,op=1,nw=y,tim=0,tf=1;
			while(1)
			{
				if(op)
				{
					if(r>n) break;
					if(tim+x[r]-nw>t) break;
					tim+=(x[r]-nw),nw=x[r];
					if(a[r]<=dam) dam+=a[r],r++,tf=1;
					else 
					{
						if(!tf) break;
						op^=1,tf=0;
					}
					if(r>n) break;
				}
				else
				{
					if(l<1) break;
					if(tim+nw-x[l]>t) break;
					tim+=(nw-x[l]),nw=x[l];
					if(a[l]<=dam) dam+=a[l],l--,tf=1;
					else
					{
						if(!tf) break;
						op^=1,tf=0;
					}
					if(l<1) break;
				}
			}
			if(!q) cout<<dam;
			else cout<<dam<<" ";
		}
		cout<<"\n";
		return ;
	}
}
namespace sub2{
	int ser(int l,int r,int d)
	{
		while(l<r)
		{
			int mid=(l+r+1)>>1;
			if(x[mid]<d) l=mid;
			else r=mid-1;
		}
		return l;
	}
	void main()
	{
		int spd=0,nw=0,b,y,t;
		while(q--)
		{
			cin>>dam>>y>>t;
			int r=lower_bound(x+1,x+n+1,y)-x,l=r-1,op=1,nw=y,tim=0,tf=1,cnt=0;
			while(1)
			{
				if(op)
				{
					if(r>n) break;
					if(tim+x[r]-nw>t) break;
					tim+=(x[r]-nw),nw=x[r];
					if(a[r]<=dam) dam+=a[r],r++,tf=1,cnt++;
					else 
					{
						if(!tf) break;
						op^=1,tf=0;
					}
					if(r>n) break;
				}
				else
				{
					if(l<1) break;
					if(tim+nw-x[l]>t) break;
					tim+=(nw-x[l]),nw=x[l];
					if(a[l]<=dam) dam+=a[l],l--,tf=1,cnt++;
					else
					{
						if(!tf) break;
						op^=1,tf=0;
					}
					if(l<1) break;
				}
				if(dam>maxd)
				{
					if(op)
					{
						int nxt=nw+(t-tim),rr=upper_bound(x+1,x+n+1,nxt)-(x+1);
						dam+=sum[rr]-sum[r-1];
					}
					else
					{
						if(l==0) break;
						int nxt=nw-(t-tim),ll=ser(0,l,nxt);
						dam+=sum[l]-sum[ll];
					}
					break;
				}
			}
			if(!q) cout<<dam;
			else cout<<dam<<" ";
		}
		cout<<"\n";
		return ;
	}
}
int g[505050],mx[505050],t;
namespace sub3{
	void main()
	{
		for(int i=1;i<=n;i++) g[i]=a[i]-sum[i-1];
		for(int i=1;i<=n;i++) mx[i]=max(mx[i-1],g[i]);
		while(q--)
		{
			cin>>dam>>y>>t;
			int r=upper_bound(x+1,x+n+1,y+t)-(x+1),rr=r,l=1;
			while(l<r)
			{
				int mid=(l+r+1)>>1;
				if(mx[mid]<=dam) l=mid;
				else r=mid-1;
			}
			l=min(l,rr);
			if(mx[l]<=dam) dam+=sum[l];
			if(q==0) cout<<dam;
			else cout<<dam<<" ";
		}
		cout<<"\n";
		return ;
	}
}
void solve()
{
	cin>>n>>q,maxd=0;
	for(int i=1;i<=n;i++) cin>>a[i],maxd=max(maxd,a[i]);
	for(int i=1;i<=n;i++) cin>>x[i];
	x[0]=x[1];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	if(c<=9) {sub1::main();return ;}
	if(c<=14) {sub2::main();return ;}
	else if(c>=15&&c<=17) {sub3::main();return ;}
}
void clr()
{
	for(int i=1;i<=n;i++) a[i]=sum[i]=mx[i]=0;
	for(int i=0;i<=q;i++) x[i]=0;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) solve(),clr();
	return 0;
}