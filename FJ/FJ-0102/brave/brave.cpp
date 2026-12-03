#include<bits/stdc++.h>
using namespace std;
long long a[500005],x[500005];
long long suma[500005];//,sumx[500005];
int fa[500005],fal[500005];
int find(int x)
{
	if(fa[x]==x)
	return x;
	return  fa[x]=find(fa[x]);
 } 
 int findl(int x)
{
	if(fal[x]==x)
	return x;
	return  fal[x]=findl(fal[x]);
 } 
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int id,T;
	cin>>id>>T;
	while(T--)
	{
		int n,q;
		cin>>n>>q;
		suma[0]=0;//sumx[0]=0;
		for(int i=1;i<=n;i++)
		fa[i]=i,fal[i]=i;
		
		for(int i=1;i<=n;i++)
		cin>>a[i],suma[i]=suma[i-1]+a[i];
		
		for(int i=1;i<=n;i++)
		cin>>x[i];
		//sumx[0]=
		x[0]=-1000000000000005;
		x[n+1]=1000000000000005;
	//	for(int i=1;i<=n+1;i++)
	//	sumx[i]=sumx[i-1]+x[i]-x[i-1];
		
		for(int i=1;i<=n-1;i++)
		if(a[i]*2>=a[i+1])
		fa[i]=i+1;
		
		for(int i=n;i>=2;i--)
		if(a[i]*2>=a[i-1])
		fal[i]=i-1;
		
		while(q--)
		{
			long long b,y,r;
			cin>>b>>y>>r;
			int ll=0,rr=n+1;
			while(ll<rr)
			{
				//cout<<ll<<' '<<rr<<'\n';
				int mid=(ll+rr)/2;
				if(x[mid]>y)
				{
					rr=mid;
				}
				else
				ll=mid+1;
			}
			int tl=ll-1,tr=ll;
			r+=(y-x[ll-1]);
			
			int now=ll-1;
			while(r>=0)
			{
				
				int pp=0,gx=0;
				while(a[ll]<=b)
				{
					if(ll>n)
					{
						pp=1;
						break;
					}
					ll=find(ll)+1;
				//	cout<<r<<' '<<ll<<' '<<sumx[ll-1]<<' '<<sumx[now]<<'\n';
					if(r>=x[ll-1]-x[now])
					{
						r-=x[ll-1]-x[now];
						b+=suma[ll-1]-suma[now];
						now=ll-1;
						tr=ll;gx=1;
					}
					else
					{
						int ml=now,mr=ll;
						while(ml<mr)
						{
							int mid=(ml+mr+1)/2;
							if(x[mid]-x[now]>r)
							mr=mid-1;
							else
							ml=mid;
						}
						b+=suma[ml]-suma[now];
						pp=1;
						break;
					}
				}
				//cout<<ll<<' '<<tl<<' '<<tr<<' '<<b<<'\n';
				if(pp==1)break;
				r-=x[ll]-x[tl+1];
				if(r<0)break;
				ll=tl;now=tl+1;
				while(a[ll]<=b)
				{
					if(ll<1)
					{
						pp=1;break;
					}
					ll=findl(ll)-1;
					//cout<<ll+1<<' '<<now<<' '<<r<<'\n';
					if(r>=x[now]-x[ll+1])
					{
						r-=x[now]-x[ll+1];
						b+=suma[now-1]-suma[ll];
					//	cout<<suma[now]<<' '<<suma[ll-1]<<'\n';
						//cout<<now<<' '<<ll<<'\n';
						now=ll+1;gx=1;tl=ll;
					}
					else
					{
						int ml=ll,mr=now;
						while(ml<mr)
						{
							int mid=(ml+mr)/2;
							if(x[now]-x[mid]>r)
							ml=mid+1;
							else
							mr=mid;
						}
						b+=suma[now]-suma[ml-1];
						pp=1;
						break;
					}
				}
			//	cout<<b<<'\n';
				if(pp==1||gx==0)break;
				r-=x[tr-1]-x[ll];
				if(r<0)break;
				ll=tr;now=tr-1;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	//cout<<system("fc brave2.ans brave.out");
	return 0;
}
/*
0 1
6 4
28 2 2 3 30 8
-574653621 84513127 620140698 796581145 929966792 935134949
3 405455911 608767849200751
25 -270668383 898853822427751
12 -256949025 812735184333036
9 -184112626 436800370705575

*/
