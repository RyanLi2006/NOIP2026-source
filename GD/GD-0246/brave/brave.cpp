#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<ll,ll>
#define fi first
#define se second
const ll SIZ=5e5+5;
ll c,T,n,Q;
ll ans;
ll a[SIZ],pos[SIZ],pre[SIZ];
ll st[SIZ][24],id[SIZ][24];
ll sol(ll p)
{
	ll l=1,r=n,res=1;
	while(l<=r)
	{
		ll mid=(l+r)/2;
		if(pos[mid]<=p)
		{
			l=mid+1;
			res=mid+1;
		}
		else r=mid-1;
	}
	return res;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		int tim=1;
		cin>>n>>Q;a[0]=a[n+1]=0;
		for(ll i=1;i<=n;i++)cin>>a[i];
		for(ll i=1;i<=n;i++)cin>>pos[i];
		while(Q--)
		{
			if(tim!=1)cout<<" ";
			ll y,ls,fx=1;tim++;
			cin>>ans>>y>>ls;
			ll st=sol(y);
			int L=st-1,R=st,now=y;
			while(1)
			{
//				cout<<ls<<" "<<now<<"\n";
				if(fx)
				{
					if(pos[R]-now>ls)break;
				}
				else if(now-pos[L]>ls)break;
				if(a[L]>ans&&a[R]>ans)break;
				if(!L&&fx==0)break;
				if(ls<=0)break;
				if(R>n&&fx==1)break;
				if(fx==1)
				{
					ls-=pos[R]-now;
						now=pos[R];
					while(R<=n&&a[R]<=ans&&ls>=0)
					{
						ans+=a[R];R++;
						ls-=pos[R]-now;
						now=pos[R];
					}
					if(R>n)break;
					fx^=1;
				}
				else
				{
					ls-=now-pos[L];
						now=pos[L];
					while(L&&a[L]<=ans&&ls>=0)
					{
						ans+=a[L];L--;
						ls-=now-pos[L];
						now=pos[L];
					}
					if(L<1)break;
					fx^=1;
				}
			}
			cout<<ans;
		}
		cout<<"\n";
	}
}
