#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long llu;
const int mod=1000000007;
inline int read(){
	int ret=0,opt=0;char in=getchar();
	while(!isdigit(in)){opt|=(in=='-');in=getchar();}
	while(isdigit(in)){ret=(ret<<3)+(ret<<1)+(in^48);in=getchar();}
	return opt?-ret:ret;
}
int chpt,proc,ret,p,q,r;
inline void fac(int d){
	int x=(d-q%d)%d;
	ret=min(ret,(p+x)*(q+x)/d);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	chpt=read();proc=read();
	for(int _=1;_<=proc;_+=1){
		p=read();q=read();
		if(p<q){swap(p,q);}r=p-q;
		ret=p*q/__gcd(p,q);
		for(int i=1;i*i<=r;i+=1){
			if(r%i)continue;
			fac(i);fac(r/i);
		}printf("%lld\n",ret);
	}return 0;
}