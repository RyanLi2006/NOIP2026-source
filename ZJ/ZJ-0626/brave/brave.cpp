#include <bits/stdc++.h>
#define ll long long 

using namespace std;

const int N=6e5+5;

int opt,T,n,q;

ll x[N],y;

ll L,R,flag;

ll a[N],sum[N],b,r,inf=1e18;

ll Sum(int l,int r)
{
	if(l>r) return 0;
	return sum[r]-sum[l-1];
}

/*

ll tr[N<<2],tr2[N<<2];

void build(int id,int l,int r)
{
	if(l==r)
	{
		tr[id]=a[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(id<<1,l,mid);
	build((id<<1)|1,mid+1,r);
	tr[id]=max(tr[id<<1],tr[(id<<1)|1]-Sum(l,mid));
//	//<<id<<' '<<l<<' '<<r<<' '<<tr[id]<<endl;
}

ll query(int id,int l,int r,int fl,int fr)
{
	if(fl<=l&&r<=fr) return tr[id];
	int mid=(l+r)>>1;
	ll res=0;
	if(fl<=mid) res=max(res,query(id<<1,l,mid,fl,fr));
	if(fr>mid) res=max(res,query((id<<1)|1,mid+1,r,fl,fr)-Sum(fl,mid));
	return res;
}

void build2(int id,int l,int r)
{
	if(l==r)
	{
		tr2[id]=a[l];
//		cout<<id<<' '<<l<<' '<<r<<' '<<tr2[id]<<endl;
		return ;
	}
	int mid=(l+r)>>1;
	build2(id<<1,l,mid);
	build2((id<<1)|1,mid+1,r);
	tr2[id]=max(tr2[(id<<1)|1],tr2[id<<1]-Sum(mid+1,r));
//	cout<<id<<' '<<l<<' '<<r<<' '<<tr[id]<<endl;
}

ll query2(int id,int l,int r,int fl,int fr)
{
//	cout<<l<<' '<<r<<' '<<tr2[id]<<endl;
	if(fl<=l&&r<=fr) return tr2[id];
	int mid=(l+r)>>1;
	ll res=0;
	if(fl<=mid) res=max(res,query2(id<<1,l,mid,fl,fr)-Sum(mid+1,fr));
	if(fr>mid) res=max(res,query2((id<<1)|1,mid+1,r,fl,fr));
	return res;
}
*/

int tot[N],le[N],ri[N],block,len;

ll as[N],as2[N];

void init()
{
	block=sqrt(n);
	for(int i=1,id=1;i<=n;i+=block,id++)
	{
		for(int j=i;j<=i+block-1;j++)
		{
			tot[j]=id;
		}
		le[id]=i,ri[id]=min(n,i+block-1);
		len=id;
	}
	tot[n+1]=1e9;
	for(int i=1;i<=len;i++)
	{
		ll sm=0,sm2=0;
		for(int j=le[i];j<=ri[i];j++)
		{
			as[i]=max(a[j]-Sum(le[i],j-1),as[i]);
		}
		for(int j=le[i];j<=ri[i];j++)
		{
			as2[i]=max(a[j]-Sum(j+1,ri[i]),as2[i]);
		}
//		cout<<"block:"<<i<<' '<<as[i]<<' '<<as2[i]<<endl;
	}
}

ll query(int l,int r)
{
	ll res=0,l0=l,r0=r;
	if(tot[l]==tot[l-1])
	{
		for(int i=l;i<=ri[tot[l]];i++)
		{
			res=max(res,a[i]-Sum(l0,i-1));
		}
	}
	else l--;
	if(tot[r]==tot[r+1])
	{
		for(int i=le[tot[r]];i<=r;i++)
		{
//			cout<<i<<' '<<a[i]<<' '<<l<<' '<<i-1<<endl;
			res=max(res,a[i]-Sum(l0,i-1));
		}
	}
	else r++;
//	cout<<"r"<<res<<endl;
	for(int i=tot[l+1];i<=tot[r-1];i++)
	{
//		cout<<i<<' '<<l0<<' '<<ri[i-1]<<' '<<as[i]<<endl;
		res=max(res,as[i]-Sum(l0,ri[i-1]));
	}
	return res;
}

ll query2(int l,int r)
{
	ll res=0;
	if(tot[l]==tot[l-1])
	{
		for(int i=l;i<=ri[tot[l]];i++)
		{
			res=max(res,a[i]-Sum(i+1,r));
		}
	}
	else l--;
	if(tot[r]==tot[r+1])
	{
		for(int i=le[tot[r]];i<=r;i++)
		{
			res=max(res,a[i]-Sum(i+1,r));
		}
	}
	else r++;
	for(int i=tot[l];i<=tot[r-1];i++)
	{
		res=max(res,as[i]-Sum(le[i+1],r));
	}
	return res;
}

void solve()
{
	while(T--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		x[0]=-inf,x[n+1]=inf;
		while(q--)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			flag=2;
			R=upper_bound(x,x+n+1,y)-x;
			L=R-1;
			while(r>0)
			{
				if(L<=0||R>=n+1) break;
				if(flag)
				{
					if(flag==1&&b<a[R]) break;
					for(;r>0;R++)
					{
						if(b>=a[R]&&r>=x[R]-y) b+=a[R],r-=abs(x[R]-y),y=x[R];
						else
						{
							r-=abs(x[R]-y),y=x[R];
							break;
						}
					}
					flag=0;
				}
				else
				{
					if(flag==0&&b<a[L]) break;
					for(;r>0;L--)
					{
						if(b>=a[L]&&r>=y-x[L]) b+=a[L],r-=abs(x[L]-y),y=x[L];
						else
						{
							r-=abs(x[L]-y),y=x[L];
							break;
						}
					}
					flag=1;
				}
			}
			printf("%lld ",b);
		}
		cout<<"\n";
	}
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>opt>>T;
	if(opt<=9)
	{
		solve();
		return 0;
	}
	while(T--)
	{
		as[0]++;
//		cout<<T<<endl;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		x[0]=-inf,x[n+1]=inf;
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
//		build(1,1,n);
//		build2(1,1,n);
//		cout<<"q:"<<query(1,1,n,1,3)<<' '<<query2(1,1,n,4,4)<<' '<<query2(1,1,n,2,4)<<endl;
		init();
//		cout<<"q:"<<query(6,6)<<endl;
//		if(as[0]==72)
//		{
//			cout<<n<<' '<<q<<endl;
//			for(int i=1;i<=n;i++) cout<<a[i]<<' ';cout<<endl;
//			for(int i=1;i<=n;i++) cout<<x[i]<<' ';cout<<endl;
//		}
		while(q--)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
//			if(as[0]==72)
//			{
//				cout<<b<<' '<<y<<' '<<r<<endl;
//			}
//			else continue;
			flag=2;
			R=upper_bound(x,x+n+1,y)-x;
			L=R-1;
			while(r>0)
			{
//				cout<<b<<' '<<y<<' '<<r<<endl;
				if(flag)
				{
					if(R>n||(flag!=2&&b<a[R])||x[R]-y>r) break;
					int u=R,v=n;
					while(u+1<v)
					{
//						cout<<"s:"<<u<<' '<<v<<endl;
						int mid=(u+v)>>1;
//						cout<<mid<<' '<<x[mid]<<' '<<y<<' '<<r<<endl;
						if(query(R,mid)<=b&&x[mid]-y<=r) u=mid;
						else v=mid-1;
//						cout<<u<<' '<<v<<endl;
					}
//					cout<<"u"<<u<<endl;
					int re=u;
					for(int i=v;i>u;i--)
					{
						if(query(R,i)<=b&&x[i]-y<=r)
						{
							re=i;
							break;
						}
					}
//					cout<<"an:"<<re<<' '<<query(R,re)<<endl;
//					cout<<b<<' '<<query(R,re)<<' '<<R<<' '<<re<<endl;
					if(b>=query(R,re)) b+=Sum(R,re),r-=(x[re+1]-y),y=x[re+1];
					else r-=(x[re]-y),y=x[re];
//					cout<<re<<endl;
					flag=0;
				}
				else
				{
					if(L<1||(b<a[L]||y-x[L]>r)) break;
					int u=1,v=L;
					while(u+1<v)
					{
//						cout<<u<<' '<<v<<endl;
						int mid=(u+v)>>1;
						if(query2(mid,L)<=b&&y-x[mid]<=r) v=mid;
						else u=mid+1;
					}
					int re=v;
					for(int i=u;i<v;i++)
					{
						if(query2(R,i)<=b&&y-x[i]<=r)
						{
							re=i;
							break;
						}
					}
//					cout<<re<<endl;
					b+=Sum(re,L),r-=(y-x[re-1]),y=x[re-1];
					flag=1;
				}
			}
			printf("%lld ",b);
		}
		cout<<"\n";
	}
	return 0;
}
