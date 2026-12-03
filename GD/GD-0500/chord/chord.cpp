#include<iostream>
#include<cstdio>
using namespace std;
using ull=unsigned long long;

int c,T;
ull a,b;

ull gcd(ull a,ull b){
	if(b==0) return a;
	return gcd(b,a%b);
}
ull cal(ull a,ull b){
	ull c=gcd(a,b);
	return a*b/c;
}


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);//a<b
		if(a==b||b%a==0){
			cout<<b<<endl;continue;
		}
		ull k=b-a;
		ull mx=k;
		for(ull i=2;i*i<=k;i++){
			while(k%i==0){
				if(i>a) mx=min(mx,k);
				k/=i;
				if(k>a) mx=min(mx,k);
			}
		}
		k=mx;
		a=k*(a/k+(a%k==0?0:1));
		b=k*(b/k+(b%k==0?0:1));
		cout<<cal(a,b)<<"\n";
	}
	return 0;
}
