#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b)
{
	return (b==0?a:gcd(b,a%b));
}
void solve()
{
	int a,b;
	cin>>a>>b;
	if(a<b)
	{
		swap(a,b);
	}
	if(a-b==1){
		cout<<a*b<<"\n";return;
	}
	if(a%b==0){
		cout<<a<<"\n";return ;
	}
	if(gcd(a,b)==a-b){
		cout<<a*b/gcd(a,b)<<"\n";return;
	}
	//cout<<a-b<<"\n";
	/*
	for(int x=1;x<=1e9;x++)
	{
		if((a+x)%(b+x)==0||gcd(a+x,b+x)==a-b){
			cout<<(a+x)*(b+x)/gcd(a+x,b+x)<<"\n";//return;
			break;
		}
	}*/ 
	int ans=a*b/gcd(a,b);
	int z=a/b;
	if(z>1){
		int x=(a-z*b)/(z-1);
		ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		//cout<<(a+x)*(b+x)/gcd(a+x,b+x)<<"\n";return;
	}	
	int x=(a/(a-b)+1)*(a-b)-a;
	ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
	cout<<ans<<"\n";return;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
} 
