#include <bits/stdc++.h>
using namespace std;
#define ll long long
template<typename T>void read(T &x){
	x=0;char c=getchar();int f=1;
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(; isdigit(c);c=getchar()) x=(x<<1)+(x<<3)+c-'0';
	x*=f;
}
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;read(c);read(T);
	while(T--){
		read(a);read(b);
		ll as=__gcd(a,b);
		if(as==a||as==b){
			cout<<max(a,b)<<'\n';
			continue;
		}
		ll p=a*b/as,l=abs(a-b),mx=max(a,b);
		for(int i=1;i*i<=l;i++){
			if(l%i!=0) continue;
			ll k,o,A,B;
			if(i!=1){
				k=mx/i*i;
				if(mx%i!=0) k+=i;
				o=k-mx;
				A=a+o,B=b+o;
				p=min(p,A*B/__gcd(A,B));
			}
			int j=l/i;
			k=mx/j*j;
			if(mx%j!=0) k+=j;
			o=k-mx;
			A=a+o,B=b+o;
			p=min(p,A*B/__gcd(A,B));
		}
		cout<<p<<'\n';
	}
	
	return 0;
}
