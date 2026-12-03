#include <bits/stdc++.h>
using namespace std;
int c,t,a,b;
int gcd(int x,int y){
	while(y){
		int tmp=y;
		y=x%y;
		x=tmp;
	}
	return x;
}
void solve1(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	//无论何时，a+x与b+x之差恒定
	int d=b-a;
	if(d==0){
		cout<<a<<"\n";
		return;
	}
	long long ans=5e18;
	for(int i=d;i>=1;i--){
		if(d%i==0){
			int p=(a-1)/i+1;
			ans=min(ans,1LL*p*(p+d/i)*i);
		}
	}
	cout<<ans<<"\n";
}
void solve2(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	cout<<1LL*a*b<<"\n";
}
void solve3(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	int d=b-a;
	long long ans=1LL*a*b;
	int p=(a-1)/d+1;
	ans=min(ans,1LL*p*(p+1)*d);
	cout<<ans<<"\n";
} 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	if(10<=c&&c<=12){
		while(t--)solve2();
	}
	else if(16<=c&&c<=18){
		while(t--)solve3();
	}
	else{
		while(t--)solve1();
	}
	return 0;
} 
