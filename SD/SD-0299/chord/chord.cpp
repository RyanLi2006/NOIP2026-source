#include <bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
int C,T;
ll l,a,b;
ll gcd(ll x,ll y){
	if(x==0){
		return y;
	}else if(y==0){
		return x;
	}
	if(x%y==0){
		return y;
	}
	return gcd(y,x%y);
}
void ck(ll x){
	if(x>=b){
		l=min(l,a+x-b);
	}else{
		ll p=b/x;
		ll y=x*(p+1)-b;
		ll pq=gcd(a+y,b+y);
		ll qp=(a+y)/pq*(b+y);
		l=min(l,qp);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0); 
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		l=a/gcd(a,b)*b;
		if(a<b){
			swap(a,b);
		}
		ll x=a-b;
		for(ll i=1;i*i<=x;i++){
			if(x%i==0){
				ck(i);
				ck(x/i);
			}
		}
		cout<<l<<endl;
	}
	return 0;
}
//big#Surprise@26
