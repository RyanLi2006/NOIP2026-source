#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
ll a[N],x[N];
void solve()
{
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
	
	while(q--)
	{
		ll b,y,t; cin>>b>>y>>t;
		
		int l,r;bool f=1;
		r=upper_bound(x+1,x+n+1,y)-x;
		l=r-1;
	//	cout<<"\n"<<"pos "<<l<<" "<<r<<"\n";
		while(t>0)
		{
		//	cout<<f<<" "<<l<<" "<<r<<" "<<t<<"\n";
			if(f)
			{
				if(r>n)
				{
					break ;
				}
				
				if(x[r]-y>t)
				{
		
					break ;
				}
				else
				{
					t-=(x[r]-y);
					y=x[r];
					if(b>=a[r])
					{
						b+=a[r];
						r++;
					}
					else
					{
						f=0;
					}
				}
			}
			else
			{
				if(l<1)
				{
					break;
				}
				if(y-x[l]>t)
				{
					break ;
				}
				else 
				{
					t-=(y-x[l]);
					y=x[l];
					if(b>=a[l])
					{
						b+=a[l];
						l--;
					}
					else f=1;
				}
			}
			
			if(r<=n and b<a[r] and l>=1 and b<a[l]) break;
		//	cout<<f<<"/2/"<<l<<" "<<r<<" "<<t<<"\n";
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
ll lim[N],s[N],ss[N];
void solve1()
{
	int n,q;cin>>n>>q;
	ll sum=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		lim[i]=max(lim[i-1],a[i]-sum);
		ss[i]=ss[i-1]+a[i];
	//	cout<<i<<"\n";
		sum+=a[i];
	}//cout<<"222\n"; 
	for(int i=1;i<=n;i++)
	{	
		cin>>x[i];
	}
	s[1]=0;
	for(int i=2;i<=n;i++)
		s[i]=s[i-1]+x[i]-x[i-1];
		
	//cout<<"ck\n";
	while(q--)
	{
		ll b,y,t;
		cin>>b>>y>>t;
		int p1=upper_bound(lim+1,lim+n+1,b)-lim;
		p1--;
		if(p1==0)
		{
			cout<<b<<" ";
			continue;
		}
		
		t-=x[1]-y;
		int p2=upper_bound(s+1,s+n+1,t)-s;
		p2--;
		
		if(p2==0)
		{
			cout<<b<<" ";
			continue;
		}
		
		int p=min(p1,p2);
		b+=ss[p];
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin.tie(0)->sync_with_stdio(0);
	
	int c,t;cin>>c>>t;
	while(t--)
	{
		if(c>=15 and c<=17)
			solve1();
		else
			solve();
	}
		
	return 0;
} 
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

*/
