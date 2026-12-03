#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=5e5+5,M=1e9+5;
ll c,t,n,q,a[N],x[N],b,y,R,minb=M,maxb=-M,next;
bool w=true;

bool check2(int x)
{
	return (w && x>=maxb) || (!w && x<=minb);
}

ll bd(ll l,ll r,ll y)
{
	if(w)
	{
		ll ind=r,mid;
		while(l<r)
		{
			mid=(l+r)>>1;
			if(x[mid]<y)
			{
				l=mid+1;
			}
			else
			{
				ind=min(mid,ind);
				r=mid;
			}
		}
		return ind;
	}
	else
	{
		ll ind=l,mid;
		while(l<r)
		{
			mid=(l+r)>>1;
			if(x[mid]>y)
			{
				r=mid;
			}
			else
			{
				ind=max(mid,ind);
				l=mid+1;
			}
		}
		return ind;
	}
	
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for(int i=0;i<n;i++)
		{
			cin>>a[i];
		}
		for(int i=0;i<n;i++)
		{
			cin>>x[i];
			minb=min(minb,x[i]);
			maxb=max(maxb,x[i]);
		}
		while(q--)
		{
			w=true;
			cin>>b>>y>>R;
			if(check2(y))
			{
				cout<<b<<" ";
				continue;
			}
			while(R>=0)
			{
				if(check2(y))
				{
					R=-1;
				}
				next=bd(0,n,y);
				if(abs(next-y+1)>R)
				{
					R=-1;
				}
				
				else 
				{
					if(b>=a[next])
					{
						b+=a[next];
						R-=abs(next-y+1);
						y=next;
					}
					else
					{
						R-=abs(next-y+1);
						w=!w;
						y=next;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
