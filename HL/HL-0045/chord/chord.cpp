#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,ans=1e18+10;
void solve1(){//<1000
	cin>>a>>b;
	ans=1e18+10;
	for(int i=0;i<=1e6+10;i++){
		ll p=(a+i)/__gcd(a+i,b+i);
		ans=min(ans,p*(b+i));
	}
	cout<<ans<<endl;
}
void solve2(){//a a+1
	cin>>a>>b;
	cout<<a*b<<endl;
}
void solve3(){//hz
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll k=b-a;
	for(int i=1;;i++){
		if(i*k<a)continue;
		if((i*k-a+b)%k==0){
			cout<<i*k-a+b<<endl;
			return;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		if(1<=c&&c<=9){
			solve1();
		}
		if(10<=c&&c<=12){
			solve2();
		}
		if(16<=c&&c<=18){
			solve3();
		}
		else{
			solve1();
		}
	}
    return 0;
}
/*
0 5
5 11
9 9
8 3
3 8
4 13
*/
