#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
using namespace std;
const int n=5010,mod=1000000007;
int C,T,N,P;
int A[n],B[n];
ll Power(ll x,ll p)
{
	ll res=1;
	while(p)
	{
		if(p)res=res*x%mod;
		x=x*x%mod;
		p>>=1;
	}
	return res;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>N>>P;
		ll s=0;
		for(int i=1;i<=N;i++)
		{
			cin>>A[i];
			s+=A[i];
		}
		ll ans=Power(P,s);
		for(int l=1;l<=N;l++)
		{
			for(int r=l;r<=N;r++)
			{
				for(int x=l;x<=r;x++)
				{
					for(int i=1;i<=N;i++)B[i]=A[i];
					for(int i=l;i<=r;i++)B[i]=x;
					ll sum=0;
					bool b=0;
					for(int i=1;i<=N;i++)
					{
						if(B[i]!=A[i])b=1;
						sum+=B[i];
					}
//					if(b)cout<<sum<<" ";
					if(b)ans=(ans+Power(P,sum))%mod;
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}

