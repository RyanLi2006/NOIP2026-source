#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace IO{
	bool Isdigit(char c){return c>='0'&&c<='9';}
	template<typename T>inline void read(T &x){
		x=0;char c=getchar();bool f=0;
		while(!Isdigit(c)){if(c=='-')f=1;c=getchar();}
		while(Isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
		x=f?-x:x;
	}
}
using namespace IO;
int cc,T;
ll a,b;
ll Gcd(ll a,ll b){return b==0?a:Gcd(b,a%b);}
void Solve(){
	read(a),read(b);
	if(a>b)swap(a,b);
	if(a==b)return printf("%lld\n",a),void();
	if(b-a<a){
		ll Num=(b-a)*((a-1)/(b-a)+1);
		b=(b-a)+Num,a=Num;
		return printf("%lld\n",a*b/Gcd(a,b)),void();
	}
	ll Num=0;
	for(ll i=1;i*i<=b-a;i++)
		if((b-a)%i==0){
			if(i>=a){
				Num=i;
				break;
			}
			else if((b-a)/i>=a)Num=(b-a)/i;
		}
	b+=Num-a,a=Num;
	printf("%lld\n",a*b/Gcd(a,b));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(cc),read(T);
	while(T--)Solve();
}