//Just Sayori
/*
CSP 写了一大堆尬得抠出三室一厅的文字
NOI Plus 一定要整个狠（？）活）
无奖竞猜：___是世界上最韦达的锅架
什么，你居然要诋毁我们韦达锅架大人？
___
挺住（拇指）
不要怕（墨镜笑脸）
因为，你们是为了正义而战（笑脸）
全天下的人民，都，支持你们（肌肉）
呼吁所有正义人士（发财）
都站出来吧（腿）
为 ___ （爱心）
加油打气（愤怒）


*/
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<bitset>
#include<vector>
#include<random>
#define ll long long
#define ull unsigned long long
#define gr getchar
#define pr putchar
#define N 500005
#define M 1000000007
//#define M 998244353
//#define M 0x3f3f3f3f3f3f3f3f
#define for1(i,a,b) for(auto i=(a);i<=(b);i++)
#define for2(i,a,b) for(auto i=(a);i>=(b);i--)
using namespace std;
inline ll read()
{
	ll x=0,f=1;
	char ch=gr();
	while (ch<'0' || ch>'9') ch=='-'?f=-1,ch=gr():ch=gr();
	while (ch>='0' && ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=gr();
	return x*f;
}
inline int add(int a,int b,int mod=M){return  (a+=b)>=mod?a-=mod:a;}
inline int del(int a,int b,int mod=M){return  (a-=b)<0?a+=mod:a;}
template<typename T>inline bool chkmax(T &a,T b){return a<b?a=b,1:0;}
template<typename T>inline bool chkmin(T &a,T b){return a>b?a=b,1:0;}
void work()
{
	int a=read(),b=read(),d,k;
	ll ans;
	if (a>b) swap(a,b);
	if (a==b || a==1) return cout<<b<<"\n",void();
	d=b-a,ans=1ll*a*b/__gcd(a,b);
	for1 (i,1,d/i)
		if (!(d%i))
		{
			if (a<=i) chkmin(ans,1ll*i*(b+i-a)/__gcd(i,b+i-a));
			if (a<=d/i) chkmin(ans,1ll*d/i*(b+d/i-a)/__gcd(d/i,b+d/i-a));
		}
	k=(a+d-1)/d,chkmin(ans,1ll*k*(k+1)*d);
//	cout<<1ll*k*(k+1)*d<<"\n";
	cout<<ans<<"\n";
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),t=read();
	while (t--) work();
	return 0;
}