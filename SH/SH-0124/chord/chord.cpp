#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b,minl=-1;
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll G=__gcd(a,b);
		if(a==b){
			cout<<a<<"\n";
		}
		else if(a==1||b==1){
			cout<<a*b<<"\n";
		}
		else if(b-a==1){
			cout<<a*b<<"\n";
		}
		else if(c>=16&&c<=18){
			ll A=(a/(b-a)+(bool)(a%(b-a)))*(b-a);
			ll B=A-a+b;
			cout<<A*B/__gcd(A,B)<<"\n";
		}
		else{
			for(int i=0;i<=10000;i++){
				minl=min(minl,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<minl<<"\n";
		}
	}
	return 0;
}
/*

398999 1198999
800000 1600000

401001

900000001 999999991
10999998900


*/
