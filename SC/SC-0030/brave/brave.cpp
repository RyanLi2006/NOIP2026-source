#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int maxn=5e5+10,inf=1e18,mod=998244353;
inline int read()
{
	int x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-') f=-1;c=getchar();}
	while(isdigit(c)) x=x*10+c-'0',c=getchar();
	return x*f;
}
int n,q,a[maxn],x[maxn],pre[maxn],st1[maxn][20],st2[maxn][20],lg[maxn];
vector<int> ed;
int findpos(int pos)
{
	int l=1,r=n,mid,ans=n+1;
	while(l<=r) 
	{
		mid=(l+r)>>1;
		if(x[mid]>pos) ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}
int queryst1(int l,int r)
{
	int k=lg[r-l+1];
	return max(st1[l][k],st1[r-(1<<k)+1][k]);	
}
int queryst2(int l,int r)
{
	int k=lg[r-l+1];
	return max(st2[l][k],st2[r-(1<<k)+1][k]);	
}
void solve()
{
	ed.clear();
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	pre[0]=a[0]=a[n+1]=inf;
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i],st1[i][0]=a[i]-pre[i-1],st2[i][0]=a[i]+pre[i];
	st2[0][0]=st1[n+1][0]=4*inf;
	for(int j=1;j<=19;j++)
	{
		for(int i=0;i+(1<<j)-1<=n+1;i++) st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]),st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
	}
	for(int i=1;i<=n;i++) x[i]=read();
	x[n+1]=x[n]+1,x[0]=x[1]-1;
	while(q--)
	{
		int now=read(),pos=read(),tim=read(),R=findpos(pos),L=R-1,f=1;
		while(f and tim)
		{
			f=0;
			if(R>n) break;
			if(tim<x[R]-pos) break;
			tim-=x[R]-pos,pos=x[R];
			if(a[R]<=now)
			{
				f=1;
				now+=a[R];
				int l=R+1,r=n+1,ans=l;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(x[mid]-pos>tim) ans=mid,r=mid-1;
					else if(now-pre[R]>=queryst1(R+1,mid)) l=mid+1;
					else ans=mid,r=mid-1;
				}
				now+=pre[ans-1]-pre[R],tim-=x[ans]-pos,pos=x[ans],R=ans;
			}
			if(R>n) break;
			if(L<1 or a[L]>now or tim<pos-x[L]) break;
			tim-=pos-x[L],pos=x[L],now+=a[L];
			f=1;
			int r=L-1,l=0,ans=L-1;
			while(l<=r)
			{
				int mid=(l+r)/2;
				if(pos-x[mid]>tim) ans=mid,l=mid+1;
				else if(now+pre[L-1]>=queryst2(mid,L-1)) r=mid-1;
				else ans=mid,l=mid+1;
			}
			now+=pre[L-1]-pre[ans],tim-=pos-x[ans],pos=x[ans],L=ans;
			if(L<1) break;
		}
		ed.push_back(now);
	}
	for(int i=0;i<ed.size()-1;i++) cout<<ed[i]<<" ";
	cout<<ed[ed.size()-1]<<"\n";	
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read();
	lg[1]=0;
	for(int i=2;i<=maxn-10;i++) lg[i]=lg[i/2]+1;
	while(T--) solve();
}
