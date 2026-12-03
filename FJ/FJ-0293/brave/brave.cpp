#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=6e5+1;
ll c,T,n,q;
struct mowu{
	ll a,x;
}m[N];
void solve(ll b,ll y,ll t)
{
	bool f=true;
	ll cntl=0,cntr=0,l=0,r=0;
	for(int i=1;i<=n;i++)
	{
		if(m[i].x>y)
		    break;
		cntl=i,l=i;
	}
	r=l+1,cntr=n-cntl;
	while(t!=0)
	{
	    if((cntl==0&&f==false)||(cntr==0&&f==true)||(b<m[l].a&&b<m[r].a))
		{
			cout<<b<<" ";
			return;
		}
		if(f)
		{
			if(t-(m[r].x-y)>=0)
			{
				t-=(m[r].x-y);
				y=m[r].x;
				if(b>=m[r].a)
				{
					b+=m[r].a;
					cntr--;
					r++;
				}
				else
				{
					f=false;
				}
			}
			else
			{
				cout<<b<<" ";
				return;
			}
		}
		else
		{
			if(t-(y-m[l].x)>=0)
			{
				t-=(y-m[l].x);
				y=m[l].x;
				if(b>=m[l].a)
				{
					b+=m[l].a;
					cntl--;
					l--;
				}
				else
				{
					f=true;
				}
			}
			else
			{
				cout<<b<<" ";
				return;
			}
		}
	}
	cout<<b<<" ";
    return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>m[i].a;
		for(int i=1;i<=n;i++)
			cin>>m[i].x;
		for(int i=1;i<=q;i++)
		{   
		    ll b,y,r;
		    cin>>b>>y>>r;
			solve(b,y,r);
		}
		cout<<"\n";
	}
}
