// 董柏辰  SN-0072 西安铁一中滨河高级中学 
#include<bits/stdc++.h>
using namespace std;
#define ll long long
typedef pair<ll,ll> PI;
ll c,t,num1,num2,del;
ll dbc(ll x,ll y){
	ll ans,num;
	if(!(y%del))ans=x*y/del;
	else if(x>=del){
		num=(y/del+1)*del-y;
		if(del>x+num)ans=y+num;
		else ans=(x+num)*(y+num)/del;
	}
	else{
		ll yu=del/x;
		for(int i=yu;i>=1;i--){
			if(!(del%i)){
				ans=del/i+del;
				break;
			}
		}
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>num1>>num2;
		if(num1>num2)swap(num1,num2);
		if(!(num2%num1)){
			cout<<num2<<'\n';
			continue;
		}
		del=num2-num1;
		cout<<dbc(num1,num2)<<'\n';
		continue;
	}
	return 0;
}
