#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y){
	return y==0?x:gcd(y,x%y);
}
int gts(int a,int m){
	int mn=1000000000;
	for(int i=1;i*i<=a;i++){
		if(a%i==0){
			if(i>=m)mn=min(mn,i);
			if(a/i>=m)mn=min(mn,a/i);
		}
	}return mn;
}
signed main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	int a,b;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int df=(b-a);
		if(df==0)cout<<a<<'\n';
		else if(a<=df){
			int ax=((a+df-1)/df)*df-a;
			int aa=a+ax;
			int ba=b+ax;
			int ay=gts(df,a)-a;
			int ab=a+ay;
			int bb=b+ay;
			cout<<min((a*b)/gcd(a,b),min((aa*ba)/gcd(aa,ba),(ab*bb)/gcd(ab,bb)))<<'\n';
		}else{
			int ax=((a+df-1)/df)*df-a;
			int aa=a+ax;
			int ba=b+ax;
			cout<<min((a*b)/gcd(a,b),(aa*ba)/gcd(aa,ba))<<'\n';
		}
	}
	return 0;
} 
