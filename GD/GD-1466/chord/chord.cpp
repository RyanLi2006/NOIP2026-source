#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){
	if(!y)return x;
	return gcd(y,x%y);
}
long long lcm(long long x,long long y){
	return x/gcd(x,y)*y;
}
long long calc(long long a,long long b,long long x){
	return (a*b+(a+b)*x+x*x)/gcd(b+x,a-b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		long long c=a-b,l=lcm(a,b),ans=l;
		for(int i=1;i*i<=c;i++){
			if(c%i==0)ans=min(ans,calc(a,b,-(b%i)+i));
			if(c%i==0){
				int ti=c/i;
				ans=min(ans,calc(a,b,-(b%ti)+ti));
			}
		}
		cout<<ans<<"\n"; 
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
