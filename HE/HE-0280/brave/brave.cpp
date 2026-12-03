//big#Suprise@26
#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long c,_,n,q,y,b,l,r,t,d,maxx,a[N],x[N],p[N],w[N];
int main()
{
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>_;
	for(int iii=1;iii<=_;iii++)
	{
		maxx=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],maxx=max(maxx,a[i]),p[i]=p[i-1]+a[i],w[i]=a[i]-p[i-1];
		for(int i=1;i<=n;i++)cin>>x[i],w[i]=max(w[i],w[i-1]);
		x[n+1]=a[0]=a[n+1]=1e18;
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>t;
			r=upper_bound(x+1,x+1+n+1,y)-x;
			l=r-1;
			d=1;
			while(1)
			{
				if(b>=maxx)
				{
					if(d)
					{
						b+=p[upper_bound(x+1,x+1+n+1,y+t)-x-1]-p[r-1];
						break;
					}
					else
					{
						b+=p[l]-p[lower_bound(x+1,x+1+n+1,y-t)-x-1];
						break;
					}
				}
				if(b<a[l]&&b<a[r])break;
				if(y<x[1])
				{
					int tmp=min(upper_bound(x+1,x+1+n+1,y+t)-x-1,upper_bound(w+1,w+1+n,b)-w-1);
					b+=p[tmp];
					break;
				}
				if(d)
				{
					if(r>n)break;
					if(t>=x[r]-y)
					{
						t-=x[r]-y,y=x[r];
						if(b>=a[r])b+=a[r++];
						else d=0;
					}
					else break;
				}
				else
				{
					if(l<1)break;
					if(t>=y-x[l])
					{
						t-=y-x[l],y=x[l];
						if(b>=a[l])b+=a[l--];
						else d=1;
					}
					else break;
				}
			}
			cout<<b;
			if(i<q)cout<<" ";
		}
		if(iii<_)cout<<"\n";
	}
}
/*
X X XXX
O O OOO
XX X XXX
OO O OOO
...
XXX
OOO
XXX X
OOO O
...
*/ 
