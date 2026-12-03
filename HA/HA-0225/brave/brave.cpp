#include <bits/stdc++.h>
#define ll long long
using namespace std;
struct awa
{
	ll a;
	ll x;
};
struct ovo
{
	ll b;
	ll y;
	ll r;
};
ll cmp(awa x,awa y)
{
	return x.x<y.x;
}
ll c,t,n,q;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	for(int z=1;z<=t;z++)
	{
		cin>>n>>q;ll cha[n+5];
		awa qwq[n+5];
		ovo yo[q+5];
		for(int i=1;i<=n;i++)
		{
			cin>>qwq[i].a;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>qwq[i].x;
		}
		for(int i=1;i<=q;i++)
		{
			cin>>yo[i].b>>yo[i].y>>yo[i].r;
		}
		sort(qwq+1,qwq+n+1,cmp);
		for(int i=1;i<=q;i++)
		{
			for(int j=1;j<=n;j++)
			{
				cha[i]=yo[i].y-qwq[j].x;
			}
			sort(cha+1,cha+n+1);
			ll p=1;
			while(cha[p]<0)
			{
				p++;
			}
			ll ju=0;
			while(yo[i].r>=0)
			{
				ll flag=0;
				
				while(1)
				{
					if(yo[i].b>=qwq[p].a&&yo[i].r-qwq[p].x>=0)
					{
						yo[i].r-=qwq[p].x;
						yo[i].b+=qwq[p].a;p++;
					}
					else if(yo[i].b>=qwq[p].a&&yo[i].r-qwq[p].x<0)
					{
						flag =1;
						break;
					}
					else
					break;
				}
				if(flag==1)break;
				while(1)
				{
					if(yo[i].b>=qwq[p].a&&yo[i].r-qwq[p].x>=0)
					{
						yo[i].r-=abs(qwq[p].x);
						yo[i].b+=qwq[p].a;p--;
					}
					else if(yo[i].b>=qwq[p].a&&yo[i].r-abs(qwq[p].x)<0)
					{
						flag =1;
						break;
					}
					else
					break;
				}
				if(flag==1)break;
					
				
				
			}
			cout<<yo[i].b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
