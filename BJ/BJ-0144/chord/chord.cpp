#include<iostream>
#include<fstream>
using namespace std;
#define cin lyc
#define cout lmy
ifstream cin("chord.in");
ofstream cout("chord.out");
long long gcd(long long a,long long b){return b?gcd(b,a%b):a;}
void mian()
{
	int a,b;
	cin>>a>>b;
	if(a>b)	swap(a,b);
	long long d=b-a,ans=a/gcd(a,b)*1ll*b;
	auto check=[&](int f)
	{
		int x=(f-a%f)%f;
		ans=min(ans,(a+x)/gcd(a+x,b+x)*1ll*(b+x));
	};
	for(int i=1;i*1ll*i<=d;i++)
		if(d%i==0)
			check(i),check(d/i);
	cout<<ans<<endl;
}
int main()
{
	int c,t;
	cin>>c>>t;
	while(t--)	mian();
}
