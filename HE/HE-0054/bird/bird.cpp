#include<bits/stdc++.h>

typedef long long ll;
typedef unsigned long long ull;

#define lique00 0
#define jijijijijijii 1

namespace IO{
	#define CH getchar
	template<typename T>
	inline T read(){
		T x=0,f=1;
		char c=CH();
		while(c<'0'||c>'9'){if(c=='-')f=-1;c=CH();}
		while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^'0'),c=CH();
		return x*f;
	}
	#define PUT putchar
	template<typename T>
	inline void write(T x){
		if(x==0){PUT('0');return;}
		if(x<0){PUT('-');x=-x;}
		int sta[40],top=0;
		while(x)sta[top++]=x%10,x/=10;
		while(top)PUT(sta[--top]+'0');
	} 
	template<typename T>
	inline void print(T x){write(x);PUT('\n');}
	template<typename T>
	inline void out(T x){write(x);PUT(' ');}
} 

using namespace IO;
using namespace std;
const int N=5e3+5;
const int P=1e9+7;
int n;
ll p;
int a[N];
ll qpow(ll a,ll b){
	ll ret=1;
	while(b){
		if(b&1)ret=ret*a%P;
		a=a*a%P;
		b>>=1;
	}
	return ret;
}
void solve1(){
	ll ret=0;
	ll c=a[1]+a[2]+a[3]%p;
	ret+=qpow(p,c);
	ret+=qpow(p,a[1]+a[2]+3);
	ret+=qpow(p,a[1]+a[3]+2);
	ret+=qpow(p,a[3]+a[2]+1);
	ret+=qpow(p,a[1]+6);
	ret+=qpow(p,a[1]+4);
	ret+=qpow(p,a[2]+4);
	ret+=qpow(p,a[3]+4);
	ret+=qpow(p,a[3]+2);
	ret+=2*qpow(p,6);
	ret+=2*qpow(p,5); 
	ret+=qpow(p,9);
	ret+=qpow(p,3);
	
	print<ll>(ret);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read<int>(),t=read<int>();
	while(t--){
		n=read<int>(),p=read<ll>();
		for(int i=1;i<=n;i++)a[i]=read<int>();
		if(n<=3)solve1();
	}
	
	return lique00;
}
// byebye oi hello whk
