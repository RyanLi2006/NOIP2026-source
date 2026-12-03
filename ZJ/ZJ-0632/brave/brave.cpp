#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=5e5+10;
int c,T;
int n,q;
ll a[N],x[N],cnt[N];
ll s[N],w[N];
vector<ll>v;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		v.clear();
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)	
			cin>>x[i];
		for(int i=1;i<=n;i++)
			s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)
		{
			cnt[i]=a[i]-s[i-1];
			if(cnt[i]>0)
				v.push_back(i);
		}
		for(int i=1;i<=n;i++)
			w[i]=x[i]-x[1];
		for(int i=1;i<=q;i++)
		{
			ll b,y,t;
			cin>>b>>y>>t;
//			if(y<x[1])
//			{
////				cout<<"YES ";
//				int xb=lower_bound(w+1,w+n+1,t-x[1]+y)-w;
//				if(b<a[1])
//				{
//					cout<<b<<" ";
//					continue;
//				}
//				int k=n;
//				for(int j:v)
//				{
//					if(b<cnt[j])
//					{
//						k=j;
//						break;
//					}
//				}
//				if(w[xb]!=t+y-x[1])
//					xb--;
//				xb=min(k,xb);
//				cout<<b+s[xb]<<" ";
//				continue;
//			}
			int wz=lower_bound(x+1,x+n+1,y)-x;
//			cout<<"wz "<<wz<<"\n";
			if(wz>n)
			{
				cout<<b<<" ";
				continue;
			}
			int l=wz-1,r=wz;
			bool f=0;
			while(t>0)
			{
//				cout<<f<<" ";
				if(!f)
				{
					if(r>n)
						break;
					ll c=x[r]-y;
//					cout<<c<<"\n";
					t-=c;
					if(t<0)
						break;
					y=x[r];
					if(a[r]<=b)
						b+=a[r],r++;
					else
						f=1;
				}
				if(f)
				{
					if(l<1)
						break;
					ll c=y-x[l];
					t-=c;
					if(t<0)
						break;
					y=x[l];
					if(a[l]<=b)
						b+=a[l],l--;
					else
						f=0;
				}
				if(a[l]>b&&a[r]>b)
					break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}