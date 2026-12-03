#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+10;
int T,c,n,q;
int y,b,t;
struct node{
	int a,x;
}a[N];
int sum[N];
bool cmp(node x,node y)
{
	return x.x<y.x;
}
int s1(int x)
{
	int l=1,r=n;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(a[mid].x>x) r=mid-1;
		else l=mid+1;
	}
	return r;
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i].a;
	for(int i=1;i<=n;i++) cin>>a[i].x;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		sum[i]=sum[i-1]+a[i].a; 
	}
	while(q--)
	{
		cin>>b>>y>>t;
		int id=s1(y);
		int l=id,r=id+1;
		int tur=1;
		while(1)
		{
			if(t<=0) break;
			if(b<a[l].a && b<a[r].a) break;
			if(tur==1)
			{
				for(;r<=n;r++)
				{
					if(a[r].x-y>t) break;
					if(b<a[r].a) break;
					b+=a[r].a;
					t-=(a[r].x-y);
					y=a[r].x;
				}	
				if(r>n || t<a[r].x-y) break;
				tur=0;	
			}else{
				for(;l>=1;l--)
				{
					if(y-a[l].x>t) break;
					if(b<a[l].a) break;
					b+=a[l].a;
					t-=(y-a[l].x);
					y=a[l].x;
				}	
				if(l<1 || t<y-a[l].x) break;
				tur=1;
			}
		}
		cout<<b<<" "; 
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		solve();
	}	
	return 0;
} 

