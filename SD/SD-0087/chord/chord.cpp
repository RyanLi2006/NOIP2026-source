#include<bits/stdc++.h>
#define fi first
#define se second
#define inf 1e9
#define inff 1e18
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N=1e5+10;
int c,t;
ll a,b,x;
ll ans;
void chk(ll m)
{
	ll y=((m-b)%m+m)%m;
	ans=min(ans,(y*y+(a+b)*y+a*b)/m);
}
void solve()
{
	cin>>a>>b;ans=inff;
	if(a==b){
	  cout<<a<<"\n";
	  return;
	}
	if(b>a)  swap(a,b);
	x=a-b;
	for(int i=1;1ll*i*i<=x;i++)
	{
	  if(x%i==0)
	  {
//	  	cout<<i<<" "<<x/i<<"\n";
	    chk(i);chk(x/i);
	  }
	}
	cout<<ans<<"\n"; 
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)  solve();
	return 0;
 }

