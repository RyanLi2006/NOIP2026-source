#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T,n,q,a[500010],x[500010];
bool flag[500010];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie();cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			ll b,y,r,t=0,l=0,i;
			cin>>b>>y>>r;
			memset(flag,0,sizeof(flag));
			i=lower_bound(x+1,x+n+1,y)-x;
			while(1)
			{
				if(t+abs(x[i]-y)>r) break;
				t+=abs(x[i]-y);
				if(b>=a[i])
				{
					b+=a[i];
					flag[i]=1;
				}
				else
				{
					l=1-l;
				}
				y=x[i];
				if(l==0)
				{
					i++;
					while(i<=n && flag[i]!=0) i++;
					if(i>n) break;
				}
				else
				{
					i--;
					while(i>=1 && flag[i]!=0) i--;
					if(i<1) break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
