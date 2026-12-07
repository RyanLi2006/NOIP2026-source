#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,y;
ll n,q,b,ri;
const int maxn=5*1e5+3;
ll MAX=1e9+7;
ll a[maxn],x[maxn];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie();
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
    	cin>>n>>q;
    	for(int i=1;i<=n;i++)cin>>a[i];
    	for(int i=1;i<=n;i++)cin>>x[i];
    	x[0]=-MAX;x[n+1]=MAX;
    	for(int i=1;i<=q;i++)
    	{
    		cin>>b>>y>>ri;
    		ll l=0,r=n+1;
    		ll xx;
    		while(l<r)
    		{
    			ll mid=(l+r)/2;
    			if(x[mid]<y and x[mid+1]>y)
    			{
    				xx=mid;break;
				}
				else if(x[mid]<y and x[mid+1]<y)
				{
					l=mid+1;
				}
				else if(x[mid]>y and x[mid+1]>y)
				{
					r=mid;
				}
			}
			l=xx,r=xx+1;
			ll ans;
			int mx=1;
			while(true)
			{
				if(b>=a[r] and mx==1)
				{
					ri-=(x[r]-y);
					y=x[r];ans=a[r];
					r++;
				}
				else if(b>=a[l] and mx==0)
				{
					ri-=(y-x[l]);
					y=x[l];ans=a[l];
					l--;
				}
				else if(b<a[r] and b>=a[l] and mx==1)
				{
					mx=0;
					ri-=( (x[r]-y) + (x[r]-x[l]) );
					y=x[l];ans=a[l];
					l--;
				}
				else if(b>=a[r] and mx==0)
				{
					mx=1;
					ri-=( (y-x[l]) + (x[r]-x[l]) );
					y=x[r];ans=a[r];
					r++;
				}
				else if(b<a[l] and b<a[r])break;
				if(ri<0)break;
				b+=ans;
				if(l<1 and mx==0)break;
				if(r>n and mx==1)break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
