#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 500005
int t,n,q,a[N],s[N],b[N],g[N][23],f[N][23],lg[N];
inline int queryg(int l,int r)
{
	int k=lg[r-l+1];
	return max(g[l][k],g[r-(1<<k)+1][k]);
}
inline int queryf(int l,int r)
{
	int k=lg[r-l+1];
	return max(f[l][k],f[r-(1<<k)+1][k]);
}
int find1(int x,int y,int z)
{
	int pos=n+1,l=x,r=y;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(queryg(x,mid)>z) r=mid-1,pos=mid;
		else l=mid+1;
	}
	return pos;
}
int find2(int x,int y,int z)
{
	int pos=0,l=x,r=y;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(queryf(mid,y)>z) l=mid+1,pos=mid;
		else r=mid-1;
	}
	return pos;
}
signed main()
{
//	system("fc brave.ans brave.out");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>t>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) 
		{
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			g[i][0]=a[i]-s[i-1],f[i][0]=a[i]+s[i];
			lg[i]=log2(i);
		}		
		for(int j=1;j<=20;j++)
			for(int i=1;i+(1<<j)-1<=n;i++) g[i][j]=max(g[i][j-1],g[i+(1<<(j-1))][j-1]),f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
		for(int i=1;i<=n;i++) cin>>b[i];
		while(q--)
		{
			int x,y,r;
			cin>>x>>y>>r;
			int d=1,op=0,pos=upper_bound(b+1,b+n+1,y)-b-1;
			if(pos) r+=y-b[pos],y=b[pos];
			int L=pos+1,R=pos;
			while(r>=0&&op<2)
			{
				if(d){
					int nxt=find1(R+1,n,x-s[R]);
					int cur=upper_bound(b+R+1,b+n+1,r+y)-b-1;
					if(cur<nxt)
					{
						x+=s[cur]-s[R];
						break;
					}
					if(nxt==R+1) op++;
					else op=0;
					x+=s[nxt-1]-s[R];
					r-=b[nxt]-y;
					y=b[nxt];
					R=pos=nxt;R--;
					d^=1;
					if(pos==n+1) break;
				}else{
					int nxt=find2(1,L-1,x+s[L-1]);
					int cur=lower_bound(b+1,b+L,y-r)-b;
					if(cur>nxt)
					{
						x+=s[L-1]-s[max(0ll,cur-1)];
						break;
					}
					if(nxt==L-1) op++;
					else op=0;
					x+=s[L-1]-s[nxt];
					r-=y-b[nxt];
					y=b[nxt];
					L=pos=nxt;L++;
					d^=1;
					if(pos==0) break;
				}
			}
			cout<<x;
			if(!q) cout<<'\n';
			else cout<<' ';
		}
	}
	return 0;
}
