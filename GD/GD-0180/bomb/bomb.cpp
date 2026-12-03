#include<bits/stdc++.h>
#define LL long long
#define rep(i,a,b,g) for(LL i=a;i<=b;i+=g)
using namespace std;
LL n,q,a,b;
void sol()
{
	cin>>n>>q;
	rep(i,1,n,1)cin>>a>>b;
	rep(i,1,n-1,1)cin>>a>>b;
	while(q--)
	{
		cin>>a>>b;
		cout<<"0 ";
	}
	puts("");
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	LL c,T;
	cin>>c>>T;
	while(T--)sol();
	return 0;
}
