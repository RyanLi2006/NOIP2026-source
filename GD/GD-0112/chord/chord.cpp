#include<iostream>
#include<algorithm>
using namespace std;
int c,T;
using ll=long long;
ll x,y,res;
inline ll gcd(ll x,ll y){
	return y?gcd(y,x%y):x;
}
ll calc(ll cg){
	ll tp=0;
	if(x%cg)tp+=cg-x%cg;
	return (x+tp)/cg*(y+tp);
}
void run(){
	cin>>x>>y;
	if(x>y)swap(x,y);
	res=x/gcd(x,y)*y;
	if(x==y){
		cout<<res<<'\n';
		return;
	}
	for(ll i=1;i*i<=y-x;i++){
		if((y-x)%i)continue;
		res=min(res,calc(i));
		if(i*i!=y-x)res=min(res,calc((y-x)/i));
	}
	cout<<res<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	int c,T;
	cin>>c>>T;
	while(T--)run();
}