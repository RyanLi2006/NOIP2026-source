#include<bits/stdc++.h>
using namespace std;
long long c,t,zzz;
long long a,b,k;
long long dd(long long a,long long b){//最小公倍数 
	long long c=__gcd(a,b);
	return (a*b)/c;
}
bool cc(long long n){
	for(long long i=2;i*i<=n;i++){
		if(n%i==0) return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		zzz=9223372036854775800;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);//使b>=a 
		long long c=b%a,d=b-a;
		if(c==0){//d%a==0
			printf("%lld\n",b);
			continue;
		}else if(d==1){
			zzz=a*b;
		}else if(a%d==0){//d是否是a的因子 
			zzz=dd(a,b);
		}else if(d<a){
			long long x=d-(a%d);
			zzz=dd(a+x,b+x);
		}else if(cc(d)){//d>a
			long long x=d-a;
			zzz=dd(a+x,b+x);
		}else{//d有非1因子，需要找到大于a的因子 
		long long x;
			for(long long i=a+1;i<=d;i++){
				if(d%i==0){
					x=i-a;
					break;
				}
			}
			zzz=b+x;
		}
		cout<<zzz<<endl;
	}
	return 0;
}
