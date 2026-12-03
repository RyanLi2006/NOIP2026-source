#include<iostream>
#include<cstdio>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long x,long long y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a;
			if(t)cout<<'\n';
			continue;
		}
		if(a-b==1){
			cout<<a*b;
			if(t)cout<<'\n';
			continue;
		}
		if(a%b==0){
			cout<<a;
			if(t)cout<<'\n';
			continue;
		}
//		if(a-b<=10000060){
			long long aa=a,bb=b,lcm=a*b/gcd(a,b);
			for(int i=1;i<=a-b;i++){
				aa++,bb++;
				if(aa%bb==0){
					lcm=aa;
					break;
				}
	//			if((a-b)*(a-b)<aa&&(a-b)*(a-b)<bb)break;
				long long g=gcd(aa,bb);
				lcm=min(lcm,aa*bb/g);
			}
			cout<<lcm;
			if(t)cout<<'\n';
//			continue;
//		}
//		cout<<a*b<<'\n';
		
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

0 4
1 1
1000 1
4 13
999 1000


*/
