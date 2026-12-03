#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+200;
const int mod=1e9+7;
ll c,T;
ll n,q;
ll a[maxn];
void sol()
{
	cin>>n>>q;
	cout<<(n*(n-1))/2*(n+3)+1<<'\n';
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		sol();
	}
	return 0;
}
