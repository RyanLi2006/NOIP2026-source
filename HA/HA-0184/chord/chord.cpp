#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
ll lcm(int a,int b){
	ll g=gcd(a,b); 
	return a/g*b;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	ll a,b;
	while(t--){
		cin>>a>>b;
		if(a==1||b==1){
			cout<<max(a,b)<<endl;
			continue;
		}
		ll drt=abs(a-b);
		if(drt){
			if(a%drt==0&&b%drt==0){
				cout<<lcm(a,b)<<endl;
			}else{
				ll ta=((a/drt)+1)*drt;
				ll tb=((b/drt)+1)*drt;
				cout<<lcm(ta,tb)<<endl;
			}			
		}else{
			cout<<a<<endl;
		}
	}
	/*cout<<lcm(15,25);
	cin>>a>>b;
	ll drt=abs(a-b);
	ll ta=((a/drt)+1)*drt;
	ll tb=((b/drt)+1)*drt;*/
	
	return 0;
} 
/*
0 4
1 1
1000 1
4 13
999 1000

*/
