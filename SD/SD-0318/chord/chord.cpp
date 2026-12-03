#include<iostream>
#include<algorithm>
#include<cmath>
#include<string>
using namespace std;
#define int long long
int gcd(int x,int y){
	if(x%y==0){
		return y;
	}
	else{
		return gcd(y,x%y);
	}
}
int fd(int x,int y){
	return x*y/gcd(x,y);
}
signed main(){
//	ios::sync_with_stdio(0);
//	cin.tie(0);
//	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		int hh=fd(a,b);
		int h=abs(a-b);
		for(int i=1;i<=(int)sqrt(h);i++){
			if(h%i==0){
				hh=min(hh,fd(a+i-a%i,b+i-b%i));
				hh=min(hh,fd(a+h/i-a%(h/i),b+h/i-b%(h/i)));
			} 
		}
		cout<<hh<<endl; 
	}
	return 0;
}

