#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MOL=1e9+7,N=5005;
int n;
int a[N];
ll qi[N];
ll p;
ll now=0;
ll all =0;
int main(){
	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	ll ans=0;
	if(C==1)
	{
		while(T--)
		{
			cin>>n>>p;
			for(int i=1;i<=n;i++)cin>>a[i];
			if(n==1)
			{
				if(a[1]==0)
				{
					ans+=1+p;
					ans%=MOL;
					cout<<ans;
					return 0;
				}
				else 
				{
					ans=p;
					ans%=MOL;
					cout<<ans;
				}
			}
		}
	}
	else
	{
		while(T--)
		{
			ll now=0;
			cin>>n>>p;
			for(int i=1;i<=n;i++)cin>>a[i];
			ans=pow(n,n);
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++)
				{
					ans-=i*j;
					
				}
			}
		}
		cout<<ans;
	}
}
