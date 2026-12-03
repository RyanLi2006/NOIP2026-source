#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[555555],x[555555];
int dle,dri;//left right
long long b;
int y;
long long r;
bool di;
bool isle,isri;
int location(int l,int r)
{
	if(l==r or l+1==r)return l;
	int mid=(l+r)/2;
	if(x[mid]<y) return location(mid,r);
	return location(l,mid);
}
void work()
{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	for(int i=1;i<=n;i++) scanf("%d",&x[i]);
	for(int i=1;i<=q;i++)
	{
		scanf("%lld%d%lld",&b,&y,&r);
		if(y<x[1])
		{
			dle=0;
			dri=1;
		}
		else if(y>x[n])
		{
			dle=n;
			dri=n+1;
		}
		else
		{
			dle=location(1,n);
			dri=dle+1;
		}//nice
		di=1;
		isle=isri=0;
		
		
		while(1)
		{
			if(di==1)
			{
				if(dri>n)break;
				r=r-x[dri]+y;
				if(r<0 ) break;
				y=x[dri];
				if(b>=a[dri])
				{
					b+=a[dri];
					dri++;
					isle=0;
				}
				else
				{
					di=0;
					isri=1;
					if(isle&&isri)break;
				}
			}
			else
			{
				if(dle<1)break;
				r=r+x[dle]-y;
				if(r<0 ) break;
				y=x[dle];
				if(b>=a[dle])
				{
					b+=a[dle];
					dle--;
					isri=0;
				}
				else
				{
					di=1;
					isle=1;
					if(isle&&isri)break;
				}
			}
		}
		if(i!=q)cout<<b<<' ';
		else cout<<b<<endl;
		
		
		
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++) work();
	return 0;
}
