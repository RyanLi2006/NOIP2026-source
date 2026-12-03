#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
bool ck(int x){
	for(int i=2;i<=sqrt(x);i++){
		if(x&i==0)return 0;
	}
	return 1;
}
ll lim(ll a,ll b){
	return b/(__gcd(a,b))*a;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		//a<b
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		//A
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		
		ll x=b-a;
		
		if(a<=x){
			int d=0;
			for(int i=a;i<=x;i++){
				if(x%i==0){
					d=i+x;
					break;
				}
			}
			cout<<d<<'\n';
		}else{
			//C
			if(ck(x)){
				//x is prime
				cout<<a*b<<'\n';
			}else{
				//baoli
				//B b-a<=1e4
				ll m=lim(a,b);
				for(int i=1;i<=x;i++){
					m=min(m,lim(a+i,b+i));
				}
				cout<<m<<'\n';		
			}	
			
		}
		
	}
	return 0;
}
