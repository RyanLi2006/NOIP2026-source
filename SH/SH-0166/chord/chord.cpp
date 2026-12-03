#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	while(b!=0){
		a=a%b;
		swap(a,b);
	}
	return a;
}
vector<int> fac;
int dx(int a,int b){
	if(a==b) return a;
	if(a>b) swap(a,b);
	//a<b
	int c=b-a;
	fac.clear();
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			fac.push_back(i);
			if(i*i!=c) fac.push_back(c/i);
		}
	}
	int ret=a*b;
	for(auto z:fac){
		int x=a%z;
		if(x!=0) x=z-x;
		ret=min(ret,(a+x)/gcd(a+x,b+x)*(b+x));
	}
	return ret;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		cout<<dx(a,b)<<'\n';
	}
	return 0;
} 
