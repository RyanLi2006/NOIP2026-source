#include<bits/stdc++.h>
using namespace std;

int c,t;
long long a,b,cc,ans;
unsigned long long mul;

long long gcd(long long x,long long y){
	long long z;
	while(y>0){
		z=y;
		y=x%y;
		x=z;
	}
	return x;
}

void solve1(){
	ans=1e18;
	while(true){
		cc=gcd(a,b);
		ans=min(ans,a/cc*b);
		if(2*a>b&&cc!=1)break;
		a+=1,b+=1;
	}
	cout<<ans<<endl;
	return;
}

void solve2(){
	mul=a*b*1ll;
	cout<<mul<<endl;
	return;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b<a)swap(a,b);
		if(a==b)cout<<a<<endl;
		else if(abs(a-b)==1)solve2();
		else solve1();
	}
	return 0;
} 
