#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//typedef unsigned long long ull;
ll c,t,a,b;
ll ch,lim;
inline ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
bool isp(ll x){
	if(x==2)return 1;
	for(int i=2;i*i<x;i++){
		if(x%i==0)return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		ll d=1e18;
		cin>>a>>b;
		if(a<b)swap(a,b);
		ch=a-b;
		lim=a*b;
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}else if(ch==1){
			cout<<a*b<<"\n";
			continue;
		}
		else{
			if(isp(ch)){
				cout<<(ch-b+a)<<"\n";
				continue;
			}
			for(int i=0;i<=ch;i++){
				ll a1=a+i,b1=b+i;
				d=min(d,a1*b1/gcd(a1,b1));
			}
			cout<<min(lim,d)<<"\n";
		}
	}
	return 0;
}
/*

0 1
63 1000000000

*/
/*
问题简化为
给定两个正整数a,b，可以将两个数增加整数x,
使操作后两个数的最小公倍数最小
x>=0,a,b不超过1e9,1s
 
尽量使最小公倍数成为其中max(a,b);
别忘记max(a,b)(改完)和a*b (原来) 
考虑两个数的差ch的性质
答案和x有关吗？
结论1：x不超过ch 
ch=1时ans=a*b;
ch为质数时ans为最靠近的ch的倍数?
增加后的a1,b1的gcd应该是ch的因数之一

*/
