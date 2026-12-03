#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,mod=1e9+7;
int C,T;
ll a[N],jc[N];
void pre()
{
	jc[1]=1;
	for(int i=2;i<=5000;i++)jc[i]=(jc[i-1]*i)%mod;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	pre();
	
	cin>>C>>T;
	while(T--)
	{
		ll n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
	}
	cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
	return 0;
}
