#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5;
ll cas,T;
ll a,b;
ll check(ll x,ll y){
	if(x==0) return y;
	return check(y%x,x);
}
void sovle(){
	cin>>a>>b;
	if(abs(a-b)==1){
		cout<<a*b<<endl;
		return;
	}
	if(a==b){
		cout<<a<<endl;
		return;
	}
	if(a==1||b==1){
		cout<<max(a,b);
		return;
	}
	ll cha=abs(a-b);
	ll minn=min(a,b);
	for(ll i=1;i<=N;i++){
		if(cha*i>min(a,b)){
			minn=cha*i;
			break;
		}
	}
	for(ll i=max(a,b);i>=1;i--){
		if((cha/i)>min(a,b)){
			minn=min(minn,cha/i);
			break;
		}
	}
	ll aa=minn;
	ll bb=aa+cha;
	cout<<aa*bb/minn<<endl;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cas>>T;
	while(T--) sovle();
	return 0;
}

