#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int N=1e8; 
ull bs(ull a,ull b){
	return (a>b?a-b:b-a);
}
bool TAT(ull a){
	if(a==1)return 0;
	for(int i=2;i<=sqrt(a);i++){
		if(a%i==0) return 0;
	}
	return 1;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int P,T;
	cin>>P>>T;
	while(T--){
		ull a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a==1||b==1){
			cout<<(a>b?a:b)<<'\n';
			continue;
		}
		ull t=bs(a,b);
		if(t>min(a,b)&&t<max(a,b)){
			cout<<t*2<<'\n';
			continue;
		}
		if(!TAT(a)||!TAT(b)){
			cout<<a*b<<'\n';
			continue;
		}
		if(bs(a,b)==1){
			cout<<a*b<<'\n';
			continue;
		}
	}
	return 0;
}
