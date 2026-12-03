#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll a_1,ll b_1){
	ll c_1=1;
	while(c_1>0){
		c_1=a_1%b_1;
		a_1=b_1;
		b_1=c_1;
	}
	return a_1;
}
ll lcm(ll a_2,ll b_2,ll gcd_1){
	ll c_2=0;
	return a_2*b_2/gcd_1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cc,tt;
	cin >> cc >> tt;
	for(int rp=0;rp<tt;rp++){
		ll n1,n2;
		cin >> n1 >> n2;
		if(n2>n1) swap(n1,n2);
		if((n1-n2)==1){
			cout << lcm(n1,n2,gcd(n1,n2)) << endl;
			continue;
		}
		else if((n1-n2)%10==0 && n1%10==0 && n2%10==0){
			cout << lcm(n1,n2,gcd(n1,n2)) << endl;
			continue;
		}
		while(n1%n2!=0){
			n1++;
			n2++;
		}
		cout << lcm(n1,n2,gcd(n1,n2)) << endl;
	}
	return 0;
}
