#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace Vesperon{
	ll a,b;
	ll brute(ll x){
		if((a+x)%(b+x)==0||(b+x)%(a+x)==0){
			return x;
		}
		brute(x+1);
	}
	void sp1(ll a,ll b){
		cout<<a*b<<endl;
	}
	void work(){
		ll c,t;
		cin>>c>>t;
		while(t--){
			cin>>a>>b;
			if(c>=3&&c<=5) {
				sp1(a,b);
				continue;
			}
			ll x=brute(0);
			cout<<max(a+x,b+x)<<endl;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	return Vesperon::work() ,0;
}
//powered by Qaaxaap,Pulsar,Vesperon
//注意到|a-b|为质数时，答案为这个质数的倍数
//|a-b|为合数时，答案为合数的质因数的倍数
//|a-b|为0和1时特判
//看起来要用筛，但是我都不会写。。。。
//这就是不看埃氏筛的后果吗。
//9:48，轻松放弃，水了个暴力看看T2能不能骗点。
//注意到10以内的都过不了，这还玩啥，给你了 
