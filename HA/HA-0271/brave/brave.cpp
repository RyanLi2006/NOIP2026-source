#include<bits/stdc++.h>//#1~#9,36pts + spC,12pts  
#define int long long
using namespace std;
const int N=5e5+10,INF=0x3f3f3f3f3f3f3f3f;
int op,T,n,Q,a[N],x[N],sum[N],mx[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>op>>T;
	if(op<=9)
	{
		while(T--)
		{
			cin>>n>>Q;
			a[n+1]=x[n+1]=0;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			while(Q--)
			{
				int b,now,t,l,r;cin>>b>>now>>t;
				r=lower_bound(x+1,x+1+n,now)-x;
				l=r-1;
				int w=1;
				while(b>=min(a[l],a[r]))
				{
					if(w==1)//向右 
					{
						t-=(x[r]-now);
						if(t<0) break;
						now=x[r];
						if(b>=a[r])
						{
							b+=a[r];
							r++;
							if(r>n) break;
						}
						else w^=1;
					}
					else
					{
						t-=(now-x[l]);
						if(t<0) break;
						now=x[l];
						if(b>=a[l])
						{
							b+=a[l];
							l--;
							if(l<1) break;
						}
						else w^=1;
					}
				}
				cout<<b;
				if(Q>=1)cout<<' ';
			}
			cout<<'\n';
		}
	}
	else if(op>=15&&op<=17)//特殊性质C
	{
		while(T--)
		{
			cin>>n>>Q;
			a[n+1]=x[n+1]=0;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
				sum[i]=sum[i-1]+a[i];
				a[i]-=sum[i-1];
				mx[i]=max(mx[i-1],a[i]);
			}
			for(int i=1;i<=n;i++) cin>>x[i];
			while(Q--)
			{
				int b,now,t;cin>>b>>now>>t;
				int pos=min(upper_bound(mx+1,mx+1+n,b)-mx-1,
							upper_bound(x+1,x+1+n,now+t)-x-1);
				cout<<b+sum[pos];
				if(Q>=1) cout<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
}
