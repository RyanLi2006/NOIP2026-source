#include<bits/stdc++.h>
#define int long long
using namespace std;
int z,t,n,q,d[500005];
struct node
{
	int x,y;
}a[500005];
bool cmp(node e,node g)
{
	return e.y<g.y;
}
void solve()
{
	cin>>n>>q;
//	memset(a,0,sizeof(a));
	for(int i=1;i<=n;i++)cin>>a[i].x;
	for(int i=1;i<=n;i++)cin>>a[i].y;
	a[0].x=-1e15,a[n+1].x=1e15;
	a[0].y=-1e11-5,a[n+1].y=1e11+5;
//	cout<<q<<endl;
	while(q--)
	{
		int b=0,y=0,r=0,nowx=0,nowy=0,now=1,tt=0;
		cin>>b>>y>>r;
		for(int i=0;i<=n;i++)
		  if(a[i].y<y&&a[i+1].y>y)
		  {
		  	nowx=i,nowy=i+1;
//		  	cout<<nowx<<' '<<nowy<<endl;
		  }
		while(tt<=r)
		{
			if(nowx==0&&now==-1||nowy==n+1&&now==1)break;
//			cout<<nowx<<' '<<nowy<<endl;
			if(a[nowx].x>b&&a[nowy].x>b)break;
			if(now==1)
			{
				if(a[nowy].x>b)
				{
					tt+=a[nowy].y-y;
					if(tt>r)break;
					y=a[nowy].y;
					now=-1;
				}
				else
				{
					tt+=a[nowy].y-y;
					if(tt>r)break;
					y=a[nowy].y;
					b+=a[nowy].x;
					nowy++;
					if(nowy>n)break ;
				}
			}
			else
			{
				if(a[nowx].x>b)
				{
					tt+=y-a[nowx].y;
					if(tt>r)break;
					y=a[nowx].y;
					now=1;
				}
				else
				{
					tt+=y-a[nowx].y;
					if(tt>r)break;
					y=a[nowx].y;
					b+=a[nowx].x;
					nowx--;
					if(nowx<1)break;
				}
			}
//			cout<<b<<endl;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int tree[400005];int b[100005],c[100005];
void pushup(int w)
{
	tree[w]=max(tree[w*2],tree[w*2+1]);
	return ;
}
void build(int l,int r,int w)
{
	if(l==r)
	{
		tree[w]=c[l];
		return ;
	}
	int mid=(l+r)/2;
	build(l,mid,w*2);
	build(mid+1,r,w*2+1);
	pushup(w);
}
int query(int k,int l,int r,int w)
{
	if(l==r)return l;
	if(tree[w*2]<=k)return query(k,(l+r)/2+1,r,w*2+1);
	else return query(k,l,(l+r)/2,w*2);
}
void solve1517()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) 
	  cin>>a[i].x;
	for(int i=1;i<=n;i++)
	  cin>>a[i].y;
	for(int i=1;i<=n+1;i++)
	  b[i]=b[i-1]+a[i].x;
	for(int i=1;i<=n+1;i++)
	  c[i]=a[i].x-(b[i-1]-b[0]);
	build(1,n,1);
	a[n+1].y=a[n].y;
//	cout<<tree[1]<<' '<<tree[3]<<endl;
	while(q--)
	{
		int bb,y,j;
		cin>>bb>>y>>j;
		//was defeated by query
		int g=query(bb,1,n,1);
//		cout<<g<<endl;
		if(g==n&&c[g]<=bb)g++;
		if(a[g-1].y-y<=j)
		{
			cout<<b[g-1]-b[0]+bb<<" ";
		}
		else
		{
			int l=1,r=n;
			while(l<=r)
			{
				int mid=(l+r)/2;
				if(a[mid].y-y<=j)l=mid+1;
				else r=mid-1;
			}
			int ans=b[l-1]-b[0];
			cout<<ans+bb<<' ';
		}
	}
	cout<<'\n';
}
/*
ke wu a
#include<bits/stdc++.h>
using namespace std;
int t,n,q,a[200005],x[200005],b[200005],d[200005][35],ti[200005],c[200005],z;
void solve()
{
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++)b[i]=b[i-1]+a[i];
	for(int i=1;i<=n;i++)c[i]=a[i]-(b[i-1]-b[0]);
	//then ci 
	for(int i=1;i<=n;i++)d[i][0]=i;
	for(int k=1;k<=17;k++)
	  for(int j=1;j<=n-(1<<k)+1;j++)
	  {
	  	//d[j][k] = d[j][k-1] & d[j+(1<<(k-1)][k-1]
	  	if(c[d[j][k-1]]>c[d[j+(1<<(k-1))][k-1]])d[j][k]=d[j][k-1];
	  	else d[j][k]=d[j+(1<<(k-1))][k-1];
	  }
	//then xiangdui d
	while(q--)
	{
		int bb,y,r,sol=0,ans=0;
		cin>>bb>>y>>r;
		int nowx=0,nowy=0,now=1;
		if(bb<x[1])nowx=0,nowy=1;
		else if(bb>x[n])nowx=n,nowy=n+1;
		else for(int i=1;i<=n;i++)
		  if(x[i]<bb&&bb<x[i+1])
		  {
		  	nowx=i;
		  	nowy=i+1;
		  	break;
		  }
		sol=nowx;
		//nowx nowy
		while(1)
		{
			if(nowx==0&&now==-1||nowy==n+1&&now==1)break;
			if(a[nowx]>bb&&a[nowy]>bb)break;
			if(now==1)
			{
				int t=0,tim=0;
				while(t<=20&&(1<<t)+nowy<=2*n&&c[d[nowy][t]]+b[sol]<=bb)t++;
				//from nowy to f[nowy][t]
				tim=x[d[nowy][t]]-x[nowy];
				if(tim>r)
				{
					int l=nowy,rr=n;
					while(l<=r)
					{
						int mid=(l+rr)/2;
						if(x[mid]-x[nowy]>rr)rr=mid-1;
						else l=mid+1;
					}
					ans+=b[l-1]-b[nowy-1];
					break;
				}
				else ans+=b[d[nowy][t]-1]-b[nowy-1],r-=tim;
				nowy=d[nowy][t];
				now=-1;
				//c[f[nowy][?]]
			}
			else
			{
				int t=0,tim=0;
				while(t<=20&&(1<<t)+nowx<=2*n&&c[d[nowx-(1<<t)][t]]+b[sol]<=bb)t++;
				//from nowx to f[nowx][t]
				tim=x[nowx]-x[d[nowx][t]];
				if(tim>r)
				{
					int l=1,rr=nowx;
					while(l<=rr)
					{
						int mid=(l+rr)/2;
						if(x[nowx]-x[mid]>rr)l=mid+1;
						else rr=mid-1;
					}
					ans+=b[nowx]-b[l];
					break;
				}
				else ans+=b[nowx]-b[d[nowx][t]],r-=tim;
				nowx=d[nowx][t];
				now=1;
			}
			cout<<r<<endl;
		}
	}
}
int main()
{
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0);cout.tie(0);
	cin>>z>>t;
	while(t--)solve();
}
*/
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>z>>t;
	while(t--)
	  if(z>=15&&z<=17)solve1517();
	  else solve();
}
