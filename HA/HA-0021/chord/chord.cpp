#include<bits/stdc++.h>
using namespace std;
#define intt long long
namespace IO{
	inline intt read(){
		intt x=0,f=1;char ch=getchar();
		for(;ch<'0'||ch>'9';ch=getchar())if(ch=='-')f=-1;
		for(;ch>='0'&&ch<='9';ch=getchar())x=(x<<3)+(x<<1)+ch-'0';
		return x*f; 
	}
	inline void write(intt x){
		if(x<0)putchar('-'),x=-x;
		if(x>9)write(x/10);
		putchar(x%10+'0');return;
	}
	inline void print(intt x,bool fl=1){
		write(x);if(fl)putchar('\n');
		else putchar(' ');return;
	}
}using namespace IO;
namespace Code{
	#define For(i,a,b) for(intt i=a;i<=b;i++)
	#define Rep(i,a,b) for(intt i=a;i>=b;i--)
	#define mk make_pair
	#define pb push_back
	typedef pair<intt,intt>PII;
	typedef vector<intt>Vntt;
	inline intt gcd(intt a,intt b){
		if(b==0)return a;
		return gcd(b,a%b);
	}
	inline intt lcm(intt a,intt b){
		return a*b/gcd(a,b);
	}
	inline void main(){
		intt a=read(),b=read();
		if(a<b)swap(a,b);
		intt n=a-b,Ans=lcm(a,b);
		For(i,1,sqrt(n)){
			if(n%i==0){
				intt x=a%i,y=b%i;
				Ans=min(Ans,lcm(a+i-x,b+i-y));
				intt j=n/i;x=a%j;y=b%j;
				Ans=min(Ans,lcm(a+j-x,b+j-y));
			}
		}print(Ans,1);
		return;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	intt c=read(),T=read();
	while(T--)Code::main();
	return 0;
}
