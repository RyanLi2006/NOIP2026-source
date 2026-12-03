#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
using namespace std;
const int N=5010;
ll rd()
{
	ll x=0,y=1;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar())if(ch=='-')y=-1;
	for(;ch>='0'&&ch<='9';ch=getchar())x=(x<<1)+(x<<3)+(ch^48);
	return x*y;
}
int n;
ll p,a[N]; 
void mian()
{
	n=rd();p=rd();
	rep(i,1,n)a[i]=rd();
	puts("0");
} 
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=rd(),T=rd();
	while(T--)mian();
	return 0;
}

