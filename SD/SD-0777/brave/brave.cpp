#include<bits/stdc++.h>
using namespace std;
int c,w,a[500002],t[2000009],b[500002],n,q;
long long s[500002],dp[500002];
long long read()
{
	int x=0,f=1;
	char ch=' ';
	while((ch<'0'||ch>'9')&&ch!='-')ch=getchar();
	if(ch=='-')
	{
		f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+int(ch-'0');
		ch=getchar();
	}
	return x*f;
}
void pushup(int x)
{
	t[x]=max(t[x*2],t[x*2+1]);
}
void build_tree(int l,int r,int x)
{
	if(l==r)
	{
		t[x]=a[l];
		return;
	}
	int mid=(l+r)>>1;
	build_tree(l,mid,x*2);
	build_tree(mid+1,r,x*2+1);
	pushup(x);
}
int query(int l,int r,int ml,int mr,int x)
{
	if(ml<=l&&r<=mr)
	{
		return t[x];
	}
	int mid=(l+r)>>1,ans=0;
	if(mid>=ml)ans=max(ans,query(l,mid,ml,mr,x*2));
	if(mid<mr)ans=max(ans,query(mid+1,r,ml,mr,x*2+1));
	return ans;
}
long long solve(long long l,int x)
{
	long long r=n,mid;
	while(l<r)
	{
		mid=(l+r)>>1;
		if(query(1,n,l,r,1)>x)
		{
			r=mid;
		}
		else
		{
			l=mid+1;
		}
	}
	if(a[l]>x)return l;
	else return l+1;
}
long long solve2(long long r,long long x)
{
	long long l=1,mid;
	while(l<r)
	{
		mid=(l+r)>>1;
		if(query(1,n,l,r,1)>x)
		{
			l=mid+1;
		}
		else
		{
//			cout<<"ppp"<<l<<" "<<r<<";\n";
			r=mid;
		}
	}
	if(a[l]>x)return l;
	else return l-1;
}
long long ef(long long x)
{
	long long l=1,r=n,mid;
	while(l<r)
	{
		mid=(l+r)>>1;
		if(b[mid]>x)
		{
			r=mid;
		}
		else
		{
			l=mid+1;
		}
	}
	return l-(b[l]>x);
}
long long ef2(long long x)
{
	long long l=1,r=n,mid;
	while(l<r)
	{
		mid=(l+r)>>1;
		if(b[mid]>x)
		{
			r=mid;
		}
		else
		{
			l=mid+1;
		}
	}
	if(b[l]>x)return l;
	else return l+1;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	w=read();
	while(w--)
	{
		n=read();
		q=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			s[i]=s[i-1]+a[i];
			dp[i]=-1;
		}
		build_tree(1,n,1);
		for(int i=1;i<=n;i++)
		{
			b[i]=read();
		}
		while(q--)
		{
			long long y,l,r,ll,rr,krr,kll,tg=0;//damage point time
			bool fx=1;
			long long ans,z;
			ans=read();
			y=read();
			z=read();
			l=ef(y);
			r=l+1;
			while(z>0)
			{
//				cout<<"q{l:"<<l<<",r:"<<r<<",fx:"<<fx<<",ans:"<<ans<<",z:"<<z<<"}\n";
				if(fx==1)
				{
					if(r>n)break;
					rr=solve(r,ans);
					if(tg==0)krr=ef2(y+z);
					else krr=ef2(b[l]+z);
					if(krr==r)break;
					if(rr>=krr)
					{
//						cout<<"&"<<krr<<" "<<rr<<" "<<r<<"}";
						ans+=s[krr-1]-s[r-1];
						break;
					}
					else
					{
						if(tg==0)
						{
							ans+=s[rr-1]-s[r-1];
							r=rr;
							z-=b[r]-y;
							tg=1;
						}
						else
						{
							if(rr==r)break;
							ans+=s[rr-1]-s[r-1];
							r=rr;
							z-=b[r]-b[l];
						}
					}
					fx=0;
//					cout<<"h1{l:"<<l<<",r:"<<r<<",fx:"<<fx<<",ans:"<<ans<<",z:"<<z<<"}\n";
				}
				else
				{
					if(l<1)break;
					ll=solve2(l,ans);
					kll=ef(b[r]-z);
					if(kll==l)break;
					if(ll<=kll)
					{
						ans+=s[l]-s[kll];
						break;
					}
					else
					{
						if(ll==l)break;
						ans+=s[l]-s[ll];
						l=ll;
						z-=b[r]-b[l];
						tg=1;
					}
//					cout<<"h0{l:"<<l<<",r:"<<r<<",fx:"<<fx<<",ans:"<<ans<<",z:"<<z<<"}\n";
					fx=1;
				}
			}
			printf("%lld ",ans);
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
