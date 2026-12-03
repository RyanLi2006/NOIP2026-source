#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10,inf=1e9;
int a[N],p[N],s[N],st[N][21],lg2[N];
int query(int l,int r)
{
	int k=lg2[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
bool vv;
void solve()
{
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>p[i];
//	if(vv)
//	{
//		cout<<n<<' '<<m<<'\n';
//		for(int i=1;i<=n;i++)cout<<a[i]<<' ';cout<<'\n';
//		for(int i=1;i<=n;i++)cout<<p[i]<<' ';cout<<'\n';
//		for(int i=1;i<=m;i++)
//		{
//			int x,y,z;cin>>x>>y>>z;
//			cout<<x<<' '<<y<<' '<<z<<'\n';
//		}
//		return ;
//	}
//	else
//	{
//		for(int i=1;i<=m;i++)
//		{
//			int x,y,z;cin>>x>>y>>z;
////			cout<<x<<' '<<y<<' '<<z<<'\n';
//		}
//		return ;
//	}
	for(int i=1;i<=n;i++)
	{
		s[i]=s[i-1]+a[i];
		for(int j=0;j<=20;j++)st[i][j]=0;
	}
	for(int i=1;i<=n;i++)st[i][0]=a[i];
	for(int j=1;j<=20;j++)for(int i=1;i+(1<<j)-1<=n;i++)
		st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	for(int ti=1;ti<=m;ti++)
	{
		int x,v,t;cin>>v>>x>>t;
		int it=lower_bound(p+1,p+n+1,x)-p,l=it-1,r=it,d=1,ls=0;
		while(1)
		{
//			printf("%d %d %lld %d %d %d\n",v,x,t,d,l,r);
			if((d==1&&r==n+1)||(d==-1&&l==0)||t<=0)
			{
				cout<<v<<" \n"[ti==m];
				break;
			}
			if(v>inf)
			{
				int ed=x+d*t,it1;
				if(d==1)it1=upper_bound(p+1,p+n+1,ed)-p-1;
				else it1=lower_bound(p+1,p+n+1,ed)-p;
				if(d==1)v+=s[it1]-s[r-1];
				else v+=s[l]-s[it1-1];
				cout<<v<<" \n"[ti==m];
				break;
			}
			if(d==1)
			{
				if(abs(p[r]-x)>t)
				{
					cout<<v<<" \n"[ti==m];
					break;
				}
				if(a[r]>v)
				{
					ls++;
					if(ls>1)
					{
						cout<<v<<" \n"[ti==m];
						break;
					}
					t-=abs(x-p[r]);x=p[r];
					d*=-1;
					continue;
				}
				int bk=0;
				while(r<=n)
				{
					if(abs(p[r]-x)>t)
					{
						cout<<v<<" \n"[ti==m];
						bk=1;break;
					}
					if(a[r]>v)
					{
						ls++;
						if(ls>1)
						{
							cout<<v<<" \n"[ti==m];
							bk=1;break;
						}
						d*=-1;t-=abs(x-p[r]);x=p[r];
						break;
					}
					int pl=r,pr=n,res=r;
					while(pl<=pr)
					{
						int mid=(pl+((pr-pl)>>1));
						if(query(r,mid)<=v)pl=mid+1,res=mid;
						else pr=mid-1;
					}
//					printf("%d %d\n",res,v);
					if(abs(p[res]-x)>t)
					{
						int it2=upper_bound(p+1,p+n+1,x+t)-p-1;
						v+=s[it2]-s[r-1];
						cout<<v<<" \n"[ti==m];
						bk=1;break;
					}
					v+=s[res]-s[r-1];
					t-=abs(p[res]-x);x=p[res];
					r=res+1,ls=0;
				}
				if(bk)break;
			}
			else
			{
				if(abs(p[l]-x)>t)
				{
					cout<<v<<" \n"[ti==m];
					break;
				}
				if(a[l]>v)
				{
					ls++;
					if(ls>1)
					{
						cout<<v<<" \n"[ti==m];
						break;
					}
					d*=-1;t-=abs(x-p[l]);x=p[l];
					continue;
				}
				int bk=0;
				while(l>=1)
				{
					if(abs(p[l]-x)>t)
					{
						cout<<v<<" \n"[ti==m];
						bk=1;break;
					}
					if(a[l]>v)
					{
						ls++;
						if(ls>1)
						{
							cout<<v<<" \n"[ti==m];
							bk=1;break;
						}
						d*=-1;t-=abs(x-p[l]);x=p[l];
						break;
					}
					int pl=1,pr=l,res=l;
					while(pl<=pr)
					{
						int mid=(pl+((pr-pl)>>1));
						if(query(mid,l)<=v)pr=mid-1,res=mid;
						else pl=mid+1;
					}
					if(abs(p[res]-x)>t)
					{
						int it2=lower_bound(p+1,p+n+1,x-t)-p;
						v+=s[l]-s[it2-1];
						cout<<v<<" \n"[ti==m];
						bk=1;break;
					}
					v+=s[l]-s[res-1];
					t-=abs(p[res]-x);x=p[res];
					l=res-1,ls=0;
				}
				if(bk)break;
			}
		}
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave2.in","r",stdin);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	for(int i=1;i<=N-10;i++)lg2[i]=log2(i);
	int id,t;cin>>id>>t;
	for(int i=1;i<=t;i++)
	{
//		if(i==29)vv=1;else vv=0;
		solve();
	}
	return 0;
}
/*
0 1
7 2
2 8 10 2 2 8 1 
-8 -2 -1 0 2 7 10 
5 -9 19
4 -9 17
*/
