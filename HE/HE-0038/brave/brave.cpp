#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int c,t,n,q,pos[N],att[N];
int attsum[N];
int b,x,r,tim;
int fb,fc,fd;
map<int,int> mp;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		fb=fc=fd=0;
		cin>>n>>q;
		for (int i=1;i<=n;i++)
		{
			cin>>att[i];
			attsum[i]=attsum[i-1]+att[i];
			if(att[i]>30)fb=1;
		}
		for (int i=1;i<=n;i++)cin>>pos[i];
		while(q--)
		{
			cin>>b>>x>>tim;
//			if(mp.count(x))
//			{
//				cout<<mp[x]<<" ";
//				continue;
//			}
			
			int p=upper_bound(pos+1,pos+n+1,x)-pos;
			int su=0;
			int now=x;
			int l=p,r=p-1;
			while(l>=1&&r<=n)
			{
				while(r<n&&b>=att[r+1]&&su+pos[r+1]-now<=tim)
				{
					b+=att[r+1];
					su+=pos[r+1]-now;
					now=pos[r+1];
					
					r++;
					if(!fb&&b>=30)
					{
						break;
					}
				}
				if(!fb&&b>=30)
				{
					int ll=r,rr=n;
					while(ll<rr)
					{
						int mid=(ll+rr+1)/2;
						if(pos[mid]-now+su<=tim)
						{
							ll=mid;
						}
						else
						{
							rr=mid-1;
						}
					}
					b+=attsum[ll]-attsum[r];
					break;
				}
				if(r<n)
				{
					su+=pos[r+1]-now;
				now=pos[r+1];
				}
				
				if(r==n)break;
				if(su+now-pos[l-1]>tim||su>tim)break;
				while(l>1&&b>=att[l-1]&&su+now-pos[l-1]<=tim)
				{
					b+=att[l-1];
					su+=now-pos[l-1];
					now=pos[l-1];
					
					l--;
					if(!fb&&b>=30)
					{
						break;
					}
				}
				if(!fb&&b>=30)
				{
					int ll=1,rr=l;
					while(ll<rr)
					{
						int mid=(ll+rr)/2;
						if(now-pos[mid]+su<=tim)
						{
							rr=mid;
						}
						else
						{
							ll=mid+1;
						}
					}
					b+=attsum[l-1]-attsum[ll-1];
					break;
				}
				if(l>1)
				{
					su+=now-pos[l-1];
				now=pos[l-1];
				}
				
				if(l==1)break;
				if((b<att[l-1]&&b<att[r+1])||su+pos[r+1]-now>tim||su>tim)break;
			}
			mp[x]=b;
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
