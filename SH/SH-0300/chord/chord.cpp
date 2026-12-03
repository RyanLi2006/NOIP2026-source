#include<bits/stdc++.h>
using namespace std;
int c,T;
long long lcm(long long a,long long b){
	long long t=__gcd(a,b);
	return a*b/t;
}
bool zhishu(long long x){
	if(x==2) return 1;
	for(long long i=2;i<=sqrt(x);i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}
long long solve1(long long a,long long b){
	long long ans=lcm(a,b);
	for(long long x=1;x<=a;x++){
		ans=min(ans,lcm(a+x,b+x));
	}
	return ans;
}
long long solve2(long long a,long long b){
	long long ans=lcm(a,b);
	for(long long x=1;x<=a-b;x++){
		ans=min(ans,lcm(a+x,b+x));
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T-->0){
		long long a,b;
		cin>>a>>b;
		if(b>a) swap(a,b);
		if(a<=1000&&b<=1000){
			cout<<solve1(a,b)<<endl;
		}
		else if(a%b==0){
			cout<<a<<endl;
		}
		else if(a-b==1){
			cout<<lcm(a,b)<<endl;
		}
		else if(a-b<=120000){
			cout<<solve2(a,b)<<endl;
		}
//		else if(zhishu(a-b)){
//			cout<<min(lcm(a+a-b,b+a-b),lcm(a+1,b+1))<<endl;
//		}
		else{
			long long t=10;
			while(a%t==b%t){
				t*=10;
			}
			t/=10;
			a+=t-a%t;
			b+=t-b%t;
			cout<<lcm(a,b)<<endl;
		}
	}
	
	return 0;
} 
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
