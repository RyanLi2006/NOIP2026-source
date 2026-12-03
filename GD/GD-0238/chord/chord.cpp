#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
ll lcm(ll a,ll b){
	return a*b/__gcd(a,b);
}
ll calc(ll x,ll y){
	ll res=lcm(x,y);
	for(ll k=0;k<=1000;k++)res=min(res,lcm(x+k,y+k));
	return res;
}
void sub1(){
	ll res=lcm(a,b),del=abs(a-b);
	for(ll x=0;x<=del;x++)res=min(res,lcm(a+x,b+x));
	cout<<res<<"\n";
}
ll fun(ll del){
	ll l=a/del*del;
	if(a%del)l+=del;
	ll r=b+(l-a);
	return lcm(l,r);
}
void sub2(){
	ll del=abs(a-b),l=a/del*del;
	if(a%del)l+=del;
	cout<<min(lcm(a,b),lcm(l,l+del))<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(c<=15){sub1();continue;}
		if(c<=18){sub2();continue;}
		ll d=abs(a-b),res=lcm(a,b);
		for(ll i=1;i*i<=d;i++){
			if(d%i==0){
				res=min(res,fun(i));
				res=min(res,fun(d/i));
			}
		}
		cout<<res<<"\n";
	}
	return 0;
}/*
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

16 5
3 8
8 3
4 11
63 1000000000
7 14

*/
