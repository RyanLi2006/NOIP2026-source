#include<bits/stdc++.h>
#define lint long 
using namespace std;
inline int Read(){int x=0,f=1;char ch=getchar();while(ch<48||ch>57){if(ch==45)f=-1;ch=getchar();}while(48<=ch&&ch<=57)x=(x<<3)+(x<<1)+(ch^48),ch=getchar();return x*f;}
const int kN=1e5+10,kM=1e5+10,kInf=1e9,kMod=1e9+7;

void Work();

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=Read(),T=Read();
	while(T--)Work();
}

void Work()
{
	
}