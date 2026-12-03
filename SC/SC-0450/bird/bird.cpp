#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=1e9+7;
const int N=5005;
int c,T,n;
int a[N];
int p;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;++i)	cin>>a[i];
		ll sum=0;
		for(int i=0;i<=n;++i)
		{
			sum=(sum+(int)pow(p,i)%mod)%mod;
		}
		cout<<sum<<"\n";
	}
	return 0;
}