#include<bits/stdc++.h>
using namespace std;
long long C,t,n,q,a[500010],s[500010],x[500010];
long long b,y,l,r,al,ar,mid,tim;
long long ans,way,walcnt;
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>t;
	if(C<=9){
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		a[0]=a[n+1]=0;
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-100000000000000000;
		x[n+1]=100000000000000000;
		while(q--)
		{
			cin>>b>>y>>tim;
			l=0,r=n+1;
			while(l+1<r)
			{
				mid=(l+r)>>1;
				if(x[mid]>=y)r=mid;
				else l=mid;
			}
			al=r-1,ar=r,tim-=x[r]-y;ans=0;way=1;walcnt=0;
			while(1)
			{
				if(walcnt==2)break;
				if(tim<0)break;
				if(way)
				{
					//right
					while(1)
					{
						if(tim<0)break;
						if(a[ar]>b)
						{
							++walcnt;
							way^=1;
							tim-=x[ar]-x[al];
							break;
						}
						else
						{
							b+=a[ar];
							tim-=x[ar+1]-x[ar];
							++ar;
							walcnt=0;
						}
					}
				}
				else
				{
					//left
					while(1)
					{
						if(tim<0)break;
						if(a[al]>b)
						{
							++walcnt;
							way^=1;
							tim-=x[ar]-x[al];
							break;
						}
						else
						{
							b+=a[al];
							tim-=x[al]-x[al-1];
							--al;
							walcnt=0;
						}
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
	}
	else{
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		a[0]=a[n+1]=0;
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-100000000000000000;
		x[n+1]=100000000000000000;
		while(q--)
		{
			cin>>b>>y>>tim;
			l=0,r=n+1;
			while(l+1<r)
			{
				mid=(l+r)>>1;
				if(x[mid]>=y)r=mid;
				else l=mid;
			}
			al=r-1,ar=r,tim-=x[r]-y;ans=0;way=1;walcnt=0;
			while(1)
			{
				if(walcnt==2)break;
				if(tim<0)break;
				if(b>=30)break;
				if(way)
				{
					//right
					while(1)
					{
						if(tim<0)break;
						if(b>=30)break;
						if(a[ar]>b)
						{
							++walcnt;
							way^=1;
							tim-=x[ar]-x[al];
							break;
						}
						else
						{
							b+=a[ar];
							tim-=x[ar+1]-x[ar];
							++ar;
							walcnt=0;
						}
					}
				}
				else
				{
					//left
					while(1)
					{
						if(tim<0)break;
						if(b>=30)break;
						if(a[al]>b)
						{
							++walcnt;
							way^=1;
							tim-=x[ar]-x[al];
							break;
						}
						else
						{
							b+=a[al];
							tim-=x[al]-x[al-1];
							--al;
							walcnt=0;
						}
					}
				}
			}
			if(b>=30)
			{
				if(way)
				{
					l=ar-1,r=n+1;
					while(l+1<r)
					{
						mid=(l+r)>>1;
						if(x[mid]-x[ar]>tim)
							r=mid;
						else
							l=mid;
					}
					b+=s[l]-s[ar-1];
				}
				else
				{
					l=0;r=al+1;
					while(l+1<r)
					{
						mid=(l+r)>>1;
						if(x[al]-x[mid]>tim)
							l=mid;
						else
							r=mid;
					}
					b+=s[al]-s[r-1];
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
	}
}
/*
#include<bits/stdc++.h>
using namespace std;
long long C,t,n,q,a[500010],sa[500010],x[500010];
long long b,y,l,r,al,ar,mid,tim;
long long ans,way;
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		a[0]=a[n+1]=0;
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-100000000000000000;
		x[n+1]=100000000000000000;
		while(q--)
		{
			cin>>b>>y>>tim;
			l=0,r=n+1;
			while(l+1<r)
			{
				mid=(l+r)>>1;
				if(x[mid]>=y)r=mid;
				else l=mid;
			}
			al=r,ar=r-1,tim-=x[r]-y;ans=0;way=1;
			while(1)
			{
				if(way)
				{
					//right
					if(ar>n)break;
					if(tim<0)break;
					for(int i=1;i<=3;i++)
						if(b+a[ar+1]-a[al]>a[ar+1])
						{
							++ar;
							if(ar)
						}
				}
				else
			}
		}
	}
}
*/
