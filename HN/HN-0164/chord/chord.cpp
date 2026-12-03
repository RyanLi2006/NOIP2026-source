#include<bits/stdc++.h>
#define int long long 
using namespace std;
inline int Read(){int x=0,f=1;char ch=getchar();while(ch<48||ch>57){if(ch==45)f=-1;ch=getchar();}while(48<=ch&&ch<=57)x=(x<<3)+(x<<1)+(ch^48),ch=getchar();return x*f;}
const int kN=1e5+10,kM=1e5+10,kInf=1e18,kMod=1e9+7;

void Work();
int Lcm(int a,int b);

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=Read(),T=Read();
	while(T--)Work();
}

void Work()
{
	int a=Read(),b=Read();
	if(a>b)swap(a,b);int c=b-a;
	if(c==0){cout<<b<<endl;return;}
	int x=kInf,ans=kInf;
	for(int i=1;i*i<=c;i++)
		if(c%i==0)
		{
			int temp=i;
			if(temp>=a)ans=min(ans,Lcm(temp,b+temp-a));
			temp=c/temp;
			if(temp>=a)ans=min(ans,Lcm(temp,b+temp-a));
		}
	int k,na;
	if(a%c==0)na=a;
	else na=(a/c+1)*c;
	cout<<min(ans,Lcm(na,na-a+b))<<endl;
}

int Lcm(int a,int b){return a/__gcd(a,b)*b;}