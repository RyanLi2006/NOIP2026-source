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

ll A,B,C;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _=read<int>(),t=read<int>();
//	cout<<__gcd(800000011,900000001);
	while(t--){
		A=read<ll>(),B=read<ll>();
		if(A<B)swap(A,B);
		if(A%B==0){print<ll>(A);continue;}
		C=A-B;
		if(C<B){
			//cout<<"a";
			ll g=__gcd(A,B),ret=9e18;
//			print<ll>(A*C/g);
			C=A-B;
			for(int i=1;i*i<=C;i++){
				ll d1=i,d2=C/i,a=A,b=B;
				if(B%d1!=0)b=d1*((B/d1)+1),a=A+(b-B);
				//cout<<a<<" "<<b<<" "<<__gcd(a,b)<<" "<<a/__gcd(a,b)*b<<"\n";
				ret=min(ret,a/__gcd(a,b)*b);
				b=B,a=A;
				if(B%d2!=0)b=d2*((B/d2)+1),a=A+(b-B);
				//cout<<a<<" "<<b<<" "<<__gcd(a,b)<<" "<<a/__gcd(a,b)*b<<"\n";
				ret=min(ret,a/__gcd(a,b)*b);
				//cout<<ret<<"\n";
			}
			print<ll>(ret);
		}
		else{
			ll d=abs(C-B);
			ll A_=A+d,B_=B+d;
			ll ret=A_;
			int e=C/B;
			for(int i=2;i<=e;i++){
				ll c_=C/i;
				ll d_=c_-B;
				ll a=A+d_,b=B+d_;
				if(a%b==0)ret=min(ret,a);
			}
			print<ll>(ret);
		}
		
		
	}
	
	return lique00;
}

//shu xue ti hui wo sheng yi meng. 
