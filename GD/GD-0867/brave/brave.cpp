#include<bits/stdc++.h>
#define int long long
#define rk(i,l,r) for(int i = l;i<=r;++i)
#define rp(i,r,l) for(int i = r;i>=l;--i)
using namespace std;
const int N = 5e5+10;
int c,t,n,q,b,y,r,dt,ddt,op;//ÎÄ¼þ£¡£¡£¡ 
int a[N],x[N],pre[N],px[N],ln[N],st[30][N],suf[N],ts[30][N];
int mx(int x,int y)
{
	int k=y-x+1;
		k=ln[k];return max(st[k][x],st[k][y-(1<<k)+1]);
}
int mx2(int x,int y)
{
	int k=y-x+1;
		k=ln[k];return max(ts[k][x],ts[k][y-(1<<k)+1]);
}
void solve(bool f)
{
	//cerr<<y<<"->";
	dt=ddt=0;op=0;int bb=b,L=0,R=0;
	int p=lower_bound(x+1,x+n+1,y)-(x);
	if(r<x[p]-y)
	{
		cout<<b;if(f)cout<<" ";
		return;
	}
	r-=x[p]-y;
	y=p;
	//cerr<<x[y]<<"->";
	if(b>=a[p])dt+=a[p],L=R=p;
	else op^=1;
	while(r)
	{
		if(!op)
		{
			int ll=y+1,rr=n,as=y;
			while(ll<=rr)
			{
				int mid  =(ll+rr)>>1;
				if(b>=mx(y+1,mid)+pre[L])
				{
					as=mid;ll=mid+1;
				}
				else
				{
					rr=mid-1;
				}
				
			}
			if(r>x[as]-x[y])
			{
				//cerr<<as<<"\n";
				R=as;
				if(as!=n)as++;
				else
				{
					cout<<b+pre[R]-pre[L-1];
					if(f)cout<<" ";
					return;
				}r-=x[as]-x[y];
				y=as;op=1;//R=as;//
				//cerr<<x[y]<<"->";
				//cerr<<"\n"<<L<<" "<<R<<"\n";
			}
			else
			{
				ll=y+1,rr=n,as=y;
				while(ll<=rr)
				{
					int mid  =(ll+rr)>>1;
					if(r>=x[mid]-x[y])
					{
						as=mid;ll=mid+1;
					}
					else
					{
						rr=mid-1;
					}
				}
				R=as;r=0;y=as;
				//cerr<<x[y]<<"\n";
				//cerr<<"\n"<<L<<" "<<R<<"\n";
				cout<<b+pre[R]-pre[L-1];if(f)cout<<" ";
				return;
			}
			
		}
		else
		{
			if(!R)
			{
				if(p==1||x[p]-x[p-1]>r||b<a[p-1])
				{
					cout<<b;if(f)cout<<" ";
					return;
				}
				else
				{
					R=p-1;
					L=p-1;
					y=p-1;r-=x[p]-x[p-1];
					//cerr<<x[y]<<"->";
				}
			}
			int ll=1,rr=y-1,as=y;
			while(ll<=rr)
			{
				int mid  =(ll+rr)>>1;
				if(b>=mx2(mid,y-1)+suf[R])
				{
					as=mid;rr=mid-1;
				}
				else
				{
					ll=mid+1;
				}
			}
			if(r>x[y]-x[as])
			{
				L=as;
				if(as!=1)as--;
				else
				{
					cout<<b+pre[R]-pre[L-1];if(f)cout<<" ";
					return;
				}r-=x[y]-x[as];
				y=as;op=0;
				//cerr<<x[y]<<"->";
			}
			else
			{
				ll=1,rr=y-1,as=y;
				while(ll<=rr)
				{
					int mid  =(ll+rr)>>1;
					if(r>=x[y]-x[mid])
					{
						as=mid;rr=mid-1;
					}
					else
					{
						ll=mid+1;
					}
				}
				L=as;r=0;y=as;
				//cerr<<x[y]<<"\n";
				cout<<b+pre[R]-pre[L-1];if(f)cout<<" ";
				return;
			}
		}
	}cout<<b+pre[R]-pre[L-1];if(f)cout<<" ";
}

void sol()
{
	memset(st,0,sizeof st);
	memset(ts,0,sizeof ts);
	cin>>n>>q;
	rk(i,1,n)
	{
		cin>>a[i];pre[i]=pre[i-1]+a[i];
	}suf[n+1]=0;
	rp(i,n,1)suf[n]=suf[n+1]+a[i];
	rp(i,n,1)ts[0][i]=a[i]-suf[i+1];
	rk(i,1,n)st[0][i]=a[i]-pre[i-1];
	rk(j,1,ln[n])
	{
		rk(i,1,n-(1<<(j-1))+1)
		{
			st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
		}
	}
	rk(j,1,ln[n])
	{
		rk(i,1,n-(1<<(j-1))+1)
		{
			ts[j][i]=max(ts[j-1][i],ts[j-1][i+(1<<(j-1))]);
		}
	}
	rk(i,1,n)cin>>x[i];
//	rk(i,1,n)
//	{
//			cerr<<mx(1,i)<<" \n"[i==n];
//	}
//	rk(i,1,n)
//	{
//			cerr<<pre[i]<<" \n"[i==n];
//	}
	rk(i,1,q)
	{
		cin>>b>>y>>r;
		solve(i!=q);
		//cout.flush();
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	rk(i,2,N-1)ln[i]=ln[i>>1]+1;
	cin>>c>>t;
	while(t--)sol();
	return 0;
 } 
