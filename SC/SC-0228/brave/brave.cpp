#include<bits/stdc++.h>
#define int long long
#define kl cout<<"";
#define kr cout<<"";
using namespace std;
const int N=5e5+7;
int c,t,n,q;
int a[N],x[N],l[N],r[N],pf[N],pref[N],bf[N],ff[N];
void del(int p)
{
	r[l[p]]=r[p],l[r[p]]=l[p];
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c>=1&&c<=9)
		{
			while(q--)
			{
				int b,y,tim;
				cin>>b>>y>>tim;
				for(int i=1;i<=n;i++)l[i]=i-1,r[i]=i+1;
				l[1]=0,r[n]=0;
				int p=lower_bound(x+1,x+1+n,y)-x;
				if(p==n+1)
				{
					cout<<b<<" ";
					continue;
				}
				int now,dir=1;//0:left 1:r
				if(a[p]<=b)
				{
					if(tim<x[p]-y)
					{
						cout<<b<<" ";
						continue;
					}
					now=p,dir=1,tim-=x[p]-y,b+=a[p],del(p);
					kr
				}
				else if(a[p-1]<=b)
				{
					if(p-1==0)//nothing
					{
						cout<<b<<" ";
						continue;
					}
					if(tim<2*x[p]-x[p-1]-y)
					{
						cout<<b<<" ";
						continue;
					}
					now=p-1,dir=0,tim-=2*x[p]-x[p-1]-y,b+=a[p-1];
					del(p-1);
					kl
				}//start point fixed
				else
				{
					cout<<b<<" ";
					continue;
				}
				while(tim>0)
				{
					if(dir==1)
					{
						if(a[r[now]]<=b)
						{
							if(r[now]==0)
							{
								cout<<b<<" ";
								goto skip;
							}
							if(tim<x[r[now]]-x[now])
							{
								cout<<b<<" ";
								goto skip;
							}
							int tmp=r[now];
							dir=1,tim-=x[r[now]]-x[now],b+=a[r[now]],now=tmp,del(tmp);
							kr
						}
						else if(a[l[now]]<=b)
						{
							if(l[now]==0)//nothing
							{
								cout<<b<<" ";
								goto skip;
							}
							if(tim<2*x[r[now]]-x[l[now]]-x[now])
							{
								cout<<b<<" ";
								goto skip;
							}
							int tmp=l[now];
							dir=0,tim-=2*x[r[now]]-x[l[now]]-x[now],b+=a[l[now]];
							now=tmp;del(tmp);
							kl
						}
						else
						{
							cout<<b<<" ";
							goto skip;
						}
					}
					else
					{
						if(a[l[now]]<=b)
						{
							if(l[now]==0)
							{
								cout<<b<<" ";
								goto skip;
							}
							if(tim<x[now]-x[l[now]])
							{
								cout<<b<<" ";
								goto skip;
							}
							int tmp=l[now];
							dir=0,tim-=x[now]-x[l[now]],b+=a[l[now]],now=tmp,del(tmp),
							kl
						}
						else if(a[r[now]]<=b)
						{
							if(r[now]==0)//nothing
							{
								cout<<b<<" ";
								goto skip;
							}
							if(tim<x[r[now]]+x[now]-2*x[l[now]])
							{
								cout<<b<<" ";
								goto skip;
							}
							int tmp=r[now];
							dir=1,tim-=x[r[now]]+x[now]-2*x[l[now]],b+=a[r[now]];
							now=tmp;del(tmp);
							kr
						}
						else
						{
							cout<<b<<" ";
							goto skip;
						}
					}
				}
				cout<<b<<" ";
				skip:;
			}
			cout<<"\n";
		}
		if(c>=10&&c<=12)
		{
			for(int i=1;i<=n+1;i++)bf[i]=ff[i]=0;
			for(int i=1;i<=n;i++)ff[i]=ff[i-1]+a[i];
			for(int j=n;j>=1;j--)bf[j]=bf[j+1]+a[j];
			while(q--)
			{
				int b,y,tim;
				cin>>b>>y>>tim;
				for(int i=1;i<=n;i++)l[i]=i-1,r[i]=i+1;
				l[1]=0,r[n]=0;
				int p=lower_bound(x+1,x+1+n,y)-x;
				if(p==n+1)
				{
					cout<<b<<" ";
					continue;
				}
				int now,dir=1;//0:left 1:r
				if(a[p]<=b)
				{
					if(tim<x[p]-y)
					{
						cout<<b<<" ";
						continue;
					}
					now=p,dir=1,tim-=x[p]-y,b+=a[p],del(p);
					kr
				}
				else if(a[p-1]<=b)
				{
					if(p-1==0)//nothing
					{
						cout<<b<<" ";
						continue;
					}
					if(tim<2*x[p]-x[p-1]-y)
					{
						cout<<b<<" ";
						continue;
					}
					now=p-1,dir=0,tim-=2*x[p]-x[p-1]-y,b+=a[p-1];
					del(p-1);
					kl
				}//start point fixed
				else
				{
					cout<<b<<" ";
					continue;
				}
				while(tim>0)
				{
					if(dir==1)
					{
						if(b>=30)
						{
							b+=bf[r[now]];
							break;
						}
						if(a[r[now]]<=b)
						{
							if(r[now]==0) break;
							if(tim<x[r[now]]-x[now]) break;
							int tmp=r[now];
							dir=1,tim-=x[r[now]]-x[now],b+=a[r[now]],now=tmp,del(tmp);
							kr
						}
						else if(a[l[now]]<=b)
						{
							if(l[now]==0) break;
							if(tim<2*x[r[now]]-x[l[now]]-x[now]) break;
							int tmp=l[now];
							dir=0,tim-=2*x[r[now]]-x[l[now]]-x[now],b+=a[l[now]];
							now=tmp;del(tmp);
							kl
						}
						else break;
					}
					else
					{
						if(b>=30)
						{
							b+=ff[l[now]];
							break;
						}
						if(a[l[now]]<=b)
						{
							if(l[now]==0)break;
							if(tim<x[now]-x[l[now]]) break;
							int tmp=l[now];
							dir=0,tim-=x[now]-x[l[now]],b+=a[l[now]],now=tmp,del(tmp),
							kl
						}
						else if(a[r[now]]<=b)
						{
							if(r[now]==0) break;
							if(tim<x[r[now]]+x[now]-2*x[l[now]]) break;
							int tmp=r[now];
							dir=1,tim-=x[r[now]]+x[now]-2*x[l[now]],b+=a[r[now]];
							now=tmp;del(tmp);
							kr
						}
						else break;
					}
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
		if(c>=15&&c<=17)
		{
			int pfadd=0;
			for(int i=0;i<=n;i++)pf[i]=pref[i]=0;
			for(int i=1;i<=n;i++)pref[i]=pref[i-1]+a[i];
			for(int i=1;i<=n;i++)
			{
				pf[i]=max(pf[i-1],a[i]-pfadd);
				pfadd+=a[i];
			}
			while(q--)
			{
				int b,y,tim;
				cin>>b>>y>>tim;
				int farth=upper_bound(x+1,x+n+1,y+tim)-x-1;
				int powerth=upper_bound(pf+1,pf+n+1,b)-pf-1;
				cout<<pref[min(farth,powerth)]+b<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}