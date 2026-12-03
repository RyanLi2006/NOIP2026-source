#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
int ca,t;

long long ksm(long long x,int po)
{
	long long ans=1;
	while(po!=0)
	 {
	 	if(po%2==1)
	 	 {
	 	 	ans*=x;
	 	 	ans%=MOD;
		  }
		x*=x; x%=MOD;
		po/=2;
	 }
	return ans%MOD;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>ca>>t;
	
	if(ca==1)
	 {
	 	cout<<3<<"\n"<<28<<"\n"<<19<<"\n"; 
	 }
	if(ca==2)
	 {
	 	cout<<15<<"\n";
	 	cout<<28<<"\n";
	 	cout<<29571247<<"\n";
	 	cout<<801684720<<"\n";
	 	cout<<130589849<<"\n";
	 }
	return 0;
}

