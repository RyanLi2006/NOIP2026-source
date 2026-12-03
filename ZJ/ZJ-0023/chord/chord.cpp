#include<iostream>
using namespace std;
typedef long long ll;
void ATRI()
{
	int a,b;cin>>a>>b;int d=abs(a-b);ll ans=1ll*a*b;
	if(!d){cout<<a<<"\n";return;}
	auto chk=[&](int x){if(a%x==b%x){int v=x-((a-1)%x+1);ans=min(ans,1ll*(a+v)*(b+v)/x);}};
	for(int i=1;i*i<=d;++i)if(!(d%i))chk(i),chk(d/i);
	cout<<ans<<"\n";
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;while(t--)ATRI();
	return 0;
}