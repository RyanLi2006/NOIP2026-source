#include<iostream>
#include<cmath>
using namespace std;
int c,t;
int gcd(int x,int y){
	if(y%x==0)return x;
	return gcd(y%x,x);
}
long long lcm(int x,int y){
	return (long long)x*y/gcd(x,y);
}
int solve(int x,int y){
	int d=y/x;
	if(y%d==0)return y+y/d;
	for(int i=1;i*i<=y;i++){
		if(y%i!=0)continue;
		if((y/i)<d)return y+i;
	}
	for(int i=sqrt(y);i>=1;i--){
		if(y%i!=0)continue;
		if(i<d)return y+y/i;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		int c=b-a;
		if(c>a)cout<<solve(a,c)<<endl;
		if(c<a){
			int t;
			if(a%c!=0)t=a/c+1;
			else t=a/c;
			cout<<lcm(c*t,b+c*t-a)<<endl;
		}
	}
	return 0;
} 
