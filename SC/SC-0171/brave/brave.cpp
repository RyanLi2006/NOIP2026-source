#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
struct node
{
	int l,ma;ll cnt;
	friend node operator + (node a,node b)
	{
		return (node){a.l,max(a.ma,b.ma),a.cnt+b.cnt};
	}
}t[N<<2];
struct nod
{
	int a,x,bt;ll t;
	friend bool operator < (nod a,nod b)
	{
		return a.x<b.x;
	}
}q[N];
int pr[N],pl[N];
ll cntr[N],cntl[N],cnt[N],ans[N];
int c,T,n,Q;
int a[N],x[N];
int s[N],top;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>Q;a[n+1]=a[0]=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			cnt[i]=cnt[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		x[n+1]=x[n]+1;x[0]=x[1]-1;
		for(int i=1;i<=Q;i++)
		{
			cin>>q[i].a>>q[i].x>>q[i].t;
			q[i].bt=i;
		}
		sort(q+1,q+1+Q);
		
		top=0;
		for(int i=1;i<=n;i++)
		{
			cntl[i]=a[i];pl[i]=i-1;
			while(top&&a[i]+cntl[i]>=a[s[top]])
			{
				cntl[i]+=cntl[s[top]];
				pl[i]=pl[s[top]];
				top--;
			}
			s[++top]=i;
		}
		top=0;
		for(int i=n;i>=1;i--)
		{
			cntr[i]=a[i];pr[i]=i+1;
			while(top&&a[i]+cntr[i]>=a[s[top]])
			{
				cntr[i]+=cntr[s[top]];
				pr[i]=pr[s[top]];
				top--;
			}
			s[++top]=i;
		}
		for(int i=1,j=1;i<=Q;i++)
		{
			nod o=q[i];
			while(j<=n&&x[j]<o.x)j++;
			int r=j,l=j-1;ll b=o.a,t=o.t;
			t-=x[r]-o.x-1;
			while(t>0)
			{
				if(a[r]>b&&a[l]>b)break;
				while(r<n+1&&t>0&&b>=a[r])
				{
					if(t>=x[pr[r]]-x[r])
					{
						t-=x[pr[r]]-x[r];
						b+=cntr[r];
						r=pr[r];
					}
					else
					{
						t--;
						int ll=r,rr=pr[r];
						while(ll<rr)
						{
							int mid=((ll+rr+1)>>1);
							if(x[mid]-x[r]<=t)ll=mid;
							else rr=mid-1;
						}
						b+=cnt[ll]-cnt[r-1];
						t=0;
					}
				}
				if(r==n+1)break;
				t-=x[r]-x[l];
				while(l>0&&t>0&&b>=a[l])
				{
					if(t>=x[l]-x[pl[l]])
					{
						t-=x[l]-x[pl[l]];
						b+=cntl[l];
						l=pl[l];
					}
					else
					{
						t--;
						int ll=pl[l],rr=l;
						while(ll<rr)
						{
							int mid=((ll+rr)>>1);
							if(x[l]-x[mid]<=t)rr=mid;
							else ll=mid+1;
						}
						b+=cnt[l]-cnt[ll-1];
						t=0;
					}
				}
				t-=x[r]-x[l];
				if(l==0)break;
			}
			ans[o.bt]=b;
		}
		
		for(int i=1;i<Q;i++)cout<<ans[i]<<" ";
		cout<<ans[Q]<<endl;
	}
	return 0;
}