#include<bits/stdc++.h>
#define int long long
#define cute_fzj_kuai_ruarua ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;
const int INF=0x3f3f3f3f3f3f3f3f;
int gcd(int a,int b){return b==0?a:gcd(b,a%b);}
int Solve(int a,int k,int g)
{
	int x=(g-a%g)%g;
//	cerr<<x<<" "<<g<<" "<<(a+x)*(a+k+x)/g<<" "<<(a+x)*(a+k+x)/gcd(a+x,k)<<endl;
	return (a+x)*(a+k+x)/g;
}
       
void solve()  
{
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b) return cout<<a<<endl,void(); 
	int k=b-a;
	int ans=a*b/gcd(a,b);
	for(int i=1;i*i<=k;i++)
	{
		if(k%i==0)
		{
			ans=min(ans,Solve(a,k,i));
			ans=min(ans,Solve(a,k,k/i)); 
		}
	}
//	cerr<<endl;
	cout<<ans<<endl;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cute_fzj_kuai_ruarua;
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
