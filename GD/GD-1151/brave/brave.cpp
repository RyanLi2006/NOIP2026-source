#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005;
int C,T,n,q,a[N],x[N],s[N],mx[N];
unordered_map<int,int> mp;
void solve_SubA()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=q;i++)
	{
		int b,y,r,fx=1;
		cin>>b>>y>>r;
		mp.clear();
		for(int i=1;i<=n;i++) mp[x[i]]=a[i];
		for(int j=1;j<=r;j++)
		{
			y+=fx;
			if(mp[y])
			{
				if(b>=mp[y]) b+=mp[y],mp[y]=0;
				else fx=-fx;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
void solve_SubC()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) 
	{
		cin>>a[i];
		s[i]=a[i]-a[i-1];
		mx[i]=max(mx[i-1],s[i]);
		a[i]+=a[i-1];
	} 
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=q;i++)
	{
		int b,y,dis;
		cin>>b>>y>>dis;
		int l=0,r=n,res=0;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(mx[mid]<=b&&((int)abs(x[mid]-y))<=dis) 
			{
				l=mid+1;
				res=mid;
			}
			else
			{
				r=mid-1;
			}
		}
		cout<<b+a[res]<<' ';
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	if(C==1||C==2||C==4||C==5||C==6) //20pts
	{
		while(T--) solve_SubA();
	}
	if(C==15||C==16||C==17)//12pts
	{
		while(T--) solve_SubC();
	}
	return 0;
} 
