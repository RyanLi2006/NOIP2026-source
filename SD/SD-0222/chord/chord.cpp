#include<bits/stdc++.h>
using namespace std;
long long read(){
	long long f=1,x=0;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	}
	return f*x;
}
#define rd read()
unsigned long long solve(long long a,long long b){
	if(a>b) swap(a,b);
	if(a==1) return b;
	long long c=b-a;
	long long p=1;
	unsigned long long ans=-1;
	ans=a*b;
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			p=c/i;
			if(p>=a){
				ans=min(ans,(unsigned long long)p+c);
			}else{
				if(a%p) a=a-a%p+p;
				ans=min(ans,(unsigned long long)a/p*(a+c));
			}
		}
	}
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=rd,t=rd;
	while(t--){
		long long a=rd,b=rd;
		long long g=__gcd(a,b);
		a/=g,b/=g;
		cout<<solve(a,b)*g<<'\n';
	}
	return 0;
}
/*
big#Surprise@26
*/

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


*/
