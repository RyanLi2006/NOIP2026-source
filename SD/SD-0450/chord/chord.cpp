#include<bits/stdc++.h>
typedef long long int ll;
using namespace std;
ll c,t,a,b,dlt,g,tmp;
ll gcd(ll x,ll y){
	while(x^=y^=x^=y%=x);
	return y;
}
//bool exprm(ll x){
//	if(x==1||x==2)return 1;
//	for(int i=2;i*i<=x;i++){
//		if(x%i==0)return 0;
//	}return 1;
//}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0)cout<<b<<"\n";
		else{
			dlt=b-a;
			tmp=a/gcd(a,b)*b;
//			if(exprm(dlt)){
//				cout<<a/gcd(a,b)*b<<"\n";
//			}else{
				if(dlt>=a){
					g=gcd(dlt,dlt/a);
					if(g==1)a=dlt;
					else a=dlt/g;
					b=a*(int)(b/a+1);
					cout<<min(tmp,b)<<"\n";
				}else{
					a=dlt*(a/dlt+1);
					b=a+dlt;
					cout<<min(tmp,a/gcd(a,b)*b)<<"\n";
				}
//			}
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

0 4
1 1
1000 1
4 13
999 1000

9:26 大样例全部通过 

*/
