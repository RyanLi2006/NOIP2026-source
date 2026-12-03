#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;

typedef long long ll;
int cc,T;
ll a,b,c,x;

ll gcd(ll a,ll b){
	if(b==0) return a;
	else return gcd(b,a%b);
}
ll la(ll a,ll b){
	return a*b/gcd(a,b);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin>>cc>>T;
	while(T--){
		cin>>a>>b;
		if(b>a) swap(a,b);
		if(a==b){
			cout<<a<<"\n"; continue;
		}
		else if((a-b)==1){
			cout<<a*b<<"\n"; continue;
		}
		c=a-b; x=0;
		while(c%(b+x)!=0) x++;//瓶颈 
		cout<<la(a+x,b+x)<<"\n";
	}
	
	return 0;
}//1.5hT1暴力打完，这怎么优化？hyw？
//还不知道暴力有没对 至少过了样例 
//LG:1711110  欢迎各位飞友加 
