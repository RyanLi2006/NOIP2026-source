#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,c,a,b;
int gcd(int x,int y){
	int t=0;
	while(y){
		t=x;
		x=y;
		y=t%y;
	}
	return x;
}
int solve(int x,int y){
	int g=gcd(a,b);
	int t=sqrt(x),mi=a*b/g;
	for(int i=1;i<=t;i++){
		if(x%i==0){
			if(i>y){
				int h=i-y;
				int aa=a+h,bb=b+h;
				g=gcd(aa,bb);
				mi=min(mi,aa*bb/g);	
			}
			if(x/i>=y){
				int h=x/i-y;
				int aa=a+h,bb=b+h;
				g=gcd(aa,bb);
				mi=min(mi,aa*bb/g);	
			}
		}
	}
	return mi;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		int k=a-b;
		if(k==0){
			cout<<a<<"\n";
			continue;
		}
		if(k==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a%b==0){
			cout<<a<<"\n";
			continue; 
		}
		int p=a%k;
		cout<<solve(k,p)<<"\n";
	}
	return 0;
}
