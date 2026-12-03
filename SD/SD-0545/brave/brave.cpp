#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5*1e5+10;
ll c,t;
ll n,q,a[N],x[N];
//struct st{
//	bool f=1;
//	ll lft,rgh,cb,nb,ct,nt;
//};
//map<ll,st> mp; 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		x[n+1]=1e10,x[0]=-1e10;
		ll b=0;
		while(q--)
		{
			ll y=0,r;cin>>b>>y>>r;
			int fx=1;ll lf,rt;
			for(int i=0;i<=n+1;i++){
				if(y>x[i]&&y<x[i+1])
				{
					lf=i,rt=i+1;
					break;
				}
			}
			
			while(1)
			{
				if(a[rt]>b&&a[lf]>b)break;
				if(fx==1)
				{
					if(x[rt]-y>r||x[rt]==1e10)break;
					r-=x[rt]-y;
					y=x[rt];
					if(b>=a[rt])
					{
						b+=a[rt];
						rt++;
					}else{
						fx=0;
					}
				}
				if(fx==0)
				{
					if(y-x[lf]>r||x[lf]==-1e10)break;
					r-=y-x[lf];
					y=x[lf];
					if(b>=a[lf])
					{
						b+=a[lf];
						lf--;
					}else{
						fx=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
