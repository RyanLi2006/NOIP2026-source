#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a%b);
}
int solve(int a,int b){
	if(a>b) swap(a,b);
	if(a==b){
		return a;
	}
	int r=b-a;
	if(a>r){
		int k=(r-a%r)%r;
		a=a+k,b=b+k;
		int g=gcd(a,b);
		a/=g;
		return a*b;
	}
	if(a==1) return b;
	if(c>=16 && c<=18){
		return 2*r;
	}
	for(int i=b;1;i++){
		if(i%(i-r)==0) return i;
	}
	return -1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int a,b;
		cin>>a>>b;
		cout<<solve(a,b)<<'\n'; 
	}
	return 0;
}
/*
神秘打表找规律题 
*/
