#include<bits/stdc++.h>
#define FILE(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
using namespace std;
using ll=long long;
void solve(){
	ll a,b;
	cin>>a>>b;
	if(a<b){
		int temp=b;
		b=a;
		a=temp;
	}
	ll y=a-b;
	if(y==0){
		cout<<a<<"\n";
		return;
	}
	if(a%b==0){
		cout<<a<<"\n";
		return;
	}
	if(b<a/2){
		a+=b-a%b;
		cout<<a<<"\n";
		return;
	}
	if(a%y==0){
		cout<<(a/y-1)*a<<"\n";
		return;
	}
	a+=y-a%y;
	cout<<(a/y-1)*a<<"\n";
	return;
}
int main(){
	FILE(chord);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		solve();
	}
	return 0;
}


