#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,t;
int n,q;
int a[N],p[N];
int lst[N];
bool flag[N];
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>p[i];
	while(q--)
	{
		int b,y;
		ll r;
		cin>>b>>y>>r;
		fill(flag+1,flag+n+1,false);
		fill(lst+1,lst+n+1,0);
		int add=1,pos=upper_bound(p+1,p+n+1,y)-p-1;
		if(pos==n)
		{
			cout<<b<<' ';
			continue;
		}
		r+=y-p[pos];
		while(r>=0)
		{
			if(pos+add<1||pos+add>n)break;
			r-=abs(p[pos+add]-p[pos]);
			if(r<0)break;
			pos+=add;
			if(flag[pos])continue;
			if(b<a[pos])
			{
				add=-add;
				if(b==lst[pos])break;
				lst[pos]=b;
			}
			else	flag[pos]=true,b+=a[pos];
		}
		cout<<b<<' '; 
	}
	cout<<'\n';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
