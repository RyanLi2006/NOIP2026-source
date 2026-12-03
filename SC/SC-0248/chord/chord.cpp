#include<bits/stdc++.h>
#define endline cout<<"\n"
using namespace std;
//I love ccf
int c,t;
int a,b;
int calc(int x,int y);
long long solve(int n,int m);
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		cout<<solve(a,b);
		endline;
	}return 0;
}int calc(int x,int y){
	if(y*y>x){
		for(int i=y;i<=x;i++){
			if(x%i==0) return i; 
		}return x;
	}int last=x;
	for(int i=x;i*i>=x;i--){
		if(x/i>=y) return x/i;
		else last=i;
	}return last;
}long long solve(int n,int m){
	if(m%n==0) return 1LL*m;
	if(m-n>n) return 1LL*(calc(m-n,n)-n+m);
	int d=m-n,f;f=n%d;
	long long n1=n+d-f,m1=m+d-f;
	return min(n1/(1LL*__gcd(n1,m1))*m1,1LL*n/(1LL*__gcd(n,m))*(1LL*m)); 
}