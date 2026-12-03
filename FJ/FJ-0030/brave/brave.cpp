#include<bits/stdc++.h>
using namespace std;
int n,q;
long long a[500005],b[2000005],c[500005],x[500005],h[500005],an[500005]; 
void build(int p,int l,int r)
{
	if(l==r)
	{
		b[p]=a[l]-h[l-1];
		return ;
	}
	build(p*2,l,(l+r)/2);
	build(p*2+1,(l+r)/2+1,r);
	b[p]=max(b[p*2],b[p*2+1]);
}
int find(int y)
{
	int l=1,r=n;
	while(l<r)
	{
		int mid=(l+r)/2;
		if(x[mid]<=y) l=mid+1;
		else r=mid-1;
	}
	for(int i=min(l+1,n);i>=max(l-2,0);i--)
	{
		if(x[i]<y) return i+1;
	}
	return l;
}
int work(int p,int s,int t,int l,int r,int y)
{
//	cout<<l<<" "<<r<<" "<<b[p]<<" "<<y<<endl; 
	if(l==r)
	{
		if(b[p]>y)
		return l;
		return -1;
	}
	if(s<=l&&r<=t)
	{
		if(b[p]>y)
		{
			int ans;
			ans=work(p*2,s,t,l,(l+r)/2,y);
	//		cout<<p*2<<" "<<ans<<endl;
			if(ans==-1)
			ans=work(p*2+1,s,t,(l+r)/2+1,r,y);
			return ans;
		}
		return -1;
	}
	int mid=(l+r)/2,ans=-1;
	if(mid>=s&&b[p*2]>y) ans=work(p*2,s,t,l,mid,y);
	if(ans==-1&&mid<t&&b[p*2+1]>y) ans=work(p*2+1,s,t,mid+1,r,y);
	return ans;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T,C;
	scanf("%d%d",&C,&T);
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)
		scanf("%lld",&x[i]);
		for(int i=1;i<=n;i++)
		{
			h[i]=h[i-1]+a[i];
		}
		build(1,1,n);
		for(int ii=1;ii<=q;ii++) 
		{
			long long r,y,f,p;
			scanf("%lld%lld%lld",&y,&f,&r);
			//cin>>y>>f>>r;
			if(f>x[n])
			{
				an[ii]=y;
				continue;
			}
			p=find(f);
			if(p==1)
			{
				int u=work(1,1,n,1,n,y);
			//	cout<<u<<endl;
				if(u==-1)
				{
				//	cout<<find(r+f)<<endl;
					if(r+f<=x[n])
					{
						int u=find(r+f);
						if(x[u]>f+r) u--;
						y+=h[u];
					}
					
					else
					y+=h[n];
					an[ii]=y;
					continue;
				}
				else
				{
					if(f+r<=x[u-1])
					{
						int u=find(r+f);
						if(x[u]>f+r) u--;
						y+=h[u];
						an[ii]=y;
						continue;
					}
					else
					{
						an[ii]=y+h[u-1];
						continue;
					}
				}
			}
			int ll=p-1,rr=p,pd=1,js=rr-ll;
			for(;r>0;)
			{
			//	cout<<ll<<" "<<rr<<endl;
		//	cout<<p<<endl;
				if(pd==1)
				{
					for(int i=rr;i<=n;i++)
					{
						if(i==rr) r-=x[i]-f;
						else r-=x[i]-x[i-1];
						if(a[i]>y)
						{
							rr=i;
							r-=x[i]-f;
							break;
						}
						
						if(r>0)
						y+=a[i];
						if(i==n)
						{
							r=0;
						}
					}
					pd=-1;
				}
				if(pd==-1&&r>0)
				{
					for(int i=ll;i>=1;i--)
					{
						if(i==ll) r-=f-x[i];
						else r-=x[i+1]-x[i];
						if(a[i]>y)
						{
							ll=i;
							r-=f-x[i];
							break;
						}
						if(r>0)
						y+=a[i];
						if(i==1)
						{
							r=0;
						}
					}
				}
				if(js==rr-ll) break;
				js=rr-ll;
			}
			an[ii]=y;
		}
		for(int i=1;i<=q;i++) cout<<an[i]<<" ";
		printf("\n");
		
	}
	return 0;
}
/*
0 2
5 2
1 2 3 8 5
1 3 5 7 9
1 0 1
1 0 10
0 2
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

*/
 
