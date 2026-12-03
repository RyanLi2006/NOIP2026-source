#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int _=5e5+5;
ll n,q,a[_],x[_];
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for(ll i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(ll i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(ll i=1;i<=q;i++)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			ll qwq=lower_bound(x+1,x+1+n,y)-x;//x[qwq]>=y
			ll s=0,d=x[qwq]-y,qx=y,j=qwq,f=1;
			while(r>=s+d&&j<=n&&j>=1)
			{
				qx=x[j];
				s+=d;
//				cout<<qx<<" "<<s<<" "<<b<<endl;
				if(b>=a[j]) b+=a[j];
				else
				{
					if(f<0)break;
					f=-1,j=qwq;
				}
				j+=f;
				d=x[j]-qx>0?x[j]-qx:qx-x[j];
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
