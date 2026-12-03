#include<bits/stdc++.h>
#define int long long
using namespace std;

int C,T,n,q,a[500005],pos[500005];
int s[500005],st1[500005][20],st2[500005][20];

int query(int l,int r,int st[500005][20])
{
	int k=__lg(r-l+1);
	return max(st[l][k],st[r-(1<<k)+1][k]);
}

int solve1(int x,int k)
{
	int l=x-1,r=n;
	while(l<r)
	{
		int mid=l+r+1>>1;
		if(k-s[x-1]>=query(x,mid,st1)) l=mid;
		else r=mid-1;
	}
	return l;
}
int solve2(int x,int k)
{
	int l=1,r=x+1;
	while(l<r)
	{
		int mid=l+r>>1;
		if(k+s[x]>=query(mid,x,st2)) r=mid;
		else l=mid+1;
	}
	return l;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>pos[i];
		a[0]=a[n+1]=1e16;
		pos[0]=-1e16;pos[n+1]=1e16;
		for(int i=1;i<=n+1;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)
		{
			st1[i][0]=a[i]-s[i-1];
			st2[i][0]=a[i]+s[i];
		}
		for(int j=1;1<<j<=n;j++)
			for(int i=1;i+(1<<j)-1<=n;i++)
			{
				st1[i][j]=max(st1[i][j-1],st1[i+(1<<j-1)][j-1]);
				st2[i][j]=max(st2[i][j-1],st2[i+(1<<j-1)][j-1]);
			}
		while(q--)
		{
			int x,k,t;
			cin>>k>>x>>t;
			int r=lower_bound(pos+1,pos+n+1,x)-pos,l=r-1;
			int op=1;
			while(true)
			{
				if(op==1)
				{
					if(r==n+1) break;
					int R=solve1(r,k);
					if(R==r-1)
					{
						int d=pos[r]-x;
						if(t<d) break;
						t-=d;
						x=pos[r];
						if(l==0) break;
						int L=solve2(l,k);
						if(L==l+1) break;
						d=x-pos[L-1];
						if(t<d)
						{
							int w=lower_bound(pos+1,pos+n+1,x-t)-pos;
							if(w<=l) k+=s[l]-s[w-1];
							break;
						}
						t-=d;
						k+=s[l]-s[L-1];
						l=L-1;
						x=pos[l];
					}
					else
					{
						int d=pos[R+1]-x;
						if(t<d)
						{
							int w=upper_bound(pos+1,pos+n+1,x+t)-pos-1;
							if(w>=r) k+=s[w]-s[r-1];
							break;
						}
						t-=d;
						k+=s[R]-s[r-1];
						r=R+1;
						x=pos[r];
						op=-1;
					}
				}
				else
				{
					int L=solve2(l,k);
					if(L==l+1)
					{
						int d=x-pos[l];
						if(t<d) break;
						t-=d;
						x=pos[l];
						if(r==n+1) break;
						int R=solve1(r,k);
						if(R==r-1) break;
						d=pos[R+1]-x;
						if(t<d)
						{
							int w=upper_bound(pos+1,pos+n+1,x+t)-pos-1;
							if(w>=r) k+=s[w]-s[r-1];
							break;
						}
						t-=d;
						k+=s[R]-s[r-1];
						r=R+1;
						x=pos[r];
					}
					else
					{
						int d=x-pos[L-1];
						if(t<d)
						{
							int w=lower_bound(pos+1,pos+n+1,x-t)-pos;
							if(w<=l) k+=s[l]-s[w-1];
							break;
						}
						t-=d;
						k+=s[l]-s[L-1];
						l=L-1;
						x=pos[l];
						op=1;
					}
				}
			}
			cout<<k;
			if(q) cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
