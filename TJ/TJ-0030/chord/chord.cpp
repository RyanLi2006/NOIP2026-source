#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
#define ll long long
const ll INF=1000000000000000000;
int c,t;
ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll lcm=a*b/gcd(a,b);
		if(b-a==1){
			cout<<a*b<<"\n";
		}
		else if(a==b){
			cout<<b<<"\n";
		}
		else{
			ll d=b-a;
			ll mn=INF;
			for(int i=1;i*i<=d;i++){
				if(d%i==0){
					ll in1=i,in2=d/i;
					if(in1>=a)mn=min(mn,in1);
					if(in2>=a)mn=min(mn,in2);
				}
			}
			if(mn==INF){
				if(a%d==0)mn=a;
				else mn=(a/d+1)*d;
			}
			cout<<mn*(mn-a+b)/gcd(mn,mn-a+b)<<"\n";
		}
	}
	return 0;
} 
