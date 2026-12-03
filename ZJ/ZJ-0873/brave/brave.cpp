#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,M=30;
int t,a[N],x[N],n,q,s[N],c,st[N][M],l2[N+5];
struct node
{
	int nxt,pre;
}l[N];
void era(int x)
{
	int nxt=l[x].nxt,pre=l[x].pre;
	l[nxt].pre=pre;
	l[pre].nxt=nxt;
}
void main1()
{
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--)
		{
			int b,opt=0,y,r;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++) l[i].pre=i-1,l[i].nxt=i+1,s[i]=0;
			int p=upper_bound(x+1,x+n+1,y)-x;
			r-=x[p]-y;y=p;
			while(r>=0 && y>=1 && y<=n)
			{
				if(a[y]<=b)
				{
					b+=a[y];
					era(y);
					if(opt==0) r-=x[l[y].nxt]-x[y],y=l[y].nxt;
					else r-=x[y]-x[l[y].pre],y=l[y].pre;
				}
				else
				{
					s[y]++;opt=!opt;
					if(s[y]>=2) break;
					if(opt==0) r-=x[l[y].nxt]-x[y],y=l[y].nxt;
					else r-=x[y]-x[l[y].pre],y=l[y].pre;
				}
			}
			cout<<b<<" \n"[q==0];
		}
	}
}
int mx(int l,int r)
{
	int len=r-l+1;
	return max(st[l][l2[len]],st[r-(1<<l2[len])+1][len]);
}
int find(int l,int r,int b)
{
	if(mx(l,r)<=b) return n+1;
	if(l==r) return l;
	int mid=l+r>>1;
	if(mx(l,mid)<=b) return find(mid+1,r,b);
	else return find(l,mid,b);
}
void main2()
{
	l2[0]=-1;
	for(int i=1;i<=N;i++) l2[i]=l2[i/2]+1;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=n;i++) s[i]+=a[i],a[i]-=s[i-1];
		for(int i=1;i<=n;i++) st[i][0]=a[i];
		for(int i=1;i<=l2[n];i++)
			for(int j=1;(1<<i)+j-1<=n;j++)
				st[j][i]=max(st[j][i-1],st[j+(1<<i-1)][i-1]);
		while(q--)
		{
			int b,opt=0,y,r;
			cin>>b>>y>>r;
			int p=find(1,n,b),w=upper_bound(x+1,x+n+1,y+r)-x;
			cout<<b+s[min(w,p)-1]<<" \n"[q==0];
		}
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c<=9) main1();
	else if(c<=14);
	else if(c<=17) main2();
	return 0;
}
