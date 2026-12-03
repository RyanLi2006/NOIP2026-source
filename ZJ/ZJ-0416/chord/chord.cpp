#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b,x,A,B,ans;
ll gcd(int z,int y){
	if(y==0)return z;
	return gcd(y,z%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		ll g=gcd(a,b);
		a=a/g;
		b=b/g;
		if(a-b==1){
			cout<<a*b*g<<"\n";
			continue;
		}
		if(a==b||a%b==0){
			cout<<a*g<<"\n";
			continue;
		}
		if(c>=16&&c<=18){
			x=a-b;
			A=(a/x+1)*x;
			B=(b/x+1)*x;
			cout<<A*B*g/x<<"\n";
			continue;
		}
		ans=x=a-b;
		for(int i=2;i*i<=x;i++){
			if(x%i==0){
				if(x/i<b)break;
				ans=x/i;
			}
		}
		x=ans;
		A=(a/x+1)*x;
		B=(b/x+1)*x;
		cout<<A*B*g/x<<"\n";
	}
	return 0;
}
