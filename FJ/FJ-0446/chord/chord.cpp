#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t;
ll a,b,x,y,cnt=0;

bool check(ll x){
	if(x%2==0 && x!=2) return false;
	for(int i=3;i<=sqrt(x);i++){
		if(x%i==0) return false;
	}
	return true;
}//检查质数 

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	
	for(int i=1;i<=t;i++){
		cin>>a>>b;//正常的输入
		x=min(a,b);
		y=max(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}//二者相等 
		
		else if(y%x==0){
			cout<<y<<endl;
			continue;
		}//能被整除 
		
		else if(abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}//特性A
		
		else if(check(abs(a-b))==1){
			ll m=abs(a-b);
			ll n=max(a,b);
			if(n<=2*m) cout<<2*m<<endl;
			else cout<<(a*b)/__gcd(a,b)<<endl;
		}//特性B 
		else{
			bool f=1;
			while(y%x!=0){
				x++;
				y++;
				cnt++;
				if(y>a*b){
					f=0;
					cout<<a*b<<endl;
					break;
				}
			}
			if(f==1) cout<<y<<endl;
		}
	}
	return 0;
}
