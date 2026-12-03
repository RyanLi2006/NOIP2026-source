#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e9+10,inf=1e18+10;
int c,T,a,b,cha,mod,x,s,a1,a2;
inline int gcd(int a,int b){
	if(b>a)swap(a,b);
	a%=b;
	if(a==0)return b;
	return gcd(a,b);
}
inline int lcm(int a,int b){
	return a*b/gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(b==a){
			cout<<b<<"\n";
			continue;
		}
		if(b>a){
			swap(a,b);
		}
		//b<a;
		/*cha=a-b;//>0
		mod=max(a%cha,b%cha);
		a+=(cha-mod)%cha;
		b+=(cha-mod)%cha;
		cout<<lcm(a,b)<<"\n";*/
		s=a/b;
		if(s>1){
			x=(a-s*b)/(s-1);
			a1=lcm(a+x,b+x);
		}else{
			a1=inf;
		}
		cha=a-b;//>0
		mod=max(a%cha,b%cha);
		a+=(cha-mod)%cha;
		b+=(cha-mod)%cha;
		a2=lcm(a,b);
		cout<<min(a1,a2)<<"\n";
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
