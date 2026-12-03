#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){
	return y==0?x:gcd(y,x%y);
}
long long f(long long x,long long y,long long p){
	if(x%p!=0)x+=p-x%p,y+=p-y%p;
	return x*y/gcd(x,y);
}
long long _,T,a,b,c,o;
bool t;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>_>>T;
	while(T--){
		cin>>a>>b;
		b+=a;
		a=max(a,b-a);
		b-=a;
		c=a-b;
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		if(c==1){
			cout<<a*b<<"\n";
			continue;
		}
		t=0;
		o=0;
		if(a%c==b%c){
			o=f(a,b,c);
		}
		for(long long i=2;i*i<=c;i++){
			if(c%i==0){
				if(a%(c/i)==b%(c/i)){
					if(o==0)o=f(a,b,c/i);
					else o=min(o,f(a,b,c/i));
				}
				if(a%i==b%i){
					if(o==0)o=f(a,b,i);
					else o=min(o,f(a,b,i));
				}
			}
		}
		if(o==0)cout<<a*b<<"\n";
		else cout<<o<<"\n";
	}
	return 0;
}