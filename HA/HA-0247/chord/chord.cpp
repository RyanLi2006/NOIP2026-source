#include<bits/stdc++.h>
#define pb push_back
#define mp make_pair
#define pir pair<int,int>
#define fi first
#define se second
#define ll long long
using namespace std;
inline int re()
{
	char c=getchar();
	int x=0,f=1;
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
template<typename T> inline void chkmin(T &a,T b){a=min(a,b);}
template<typename T> inline void chkmax(T &a,T b){a=max(a,b);}
int C,T;
ll a,b;
ll calc(ll g)
{
	ll nowb=b;
	if(nowb%g) nowb=nowb-nowb%g+g;
	return nowb*(a+nowb-b)/g;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	C=re();T=re();
	while(T--)
	{
		a=re();b=re();
		if(a<b) swap(a,b);
		if(a==b){printf("%lld\n",a);continue;}
		ll ans=LONG_LONG_MAX;
		for(int i=1;i*i<=a-b;i++) if((a-b)%i==0) chkmin(ans,min(calc(i),calc((a-b)/i)));
		printf("%lld\n",ans);
	}
	return 0;
}
