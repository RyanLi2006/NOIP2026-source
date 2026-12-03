#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll a,b,ans;
bool x;
bool isPrime(ll x){
	if((x/2)<=1)return false;
	for(ll i=2;i<=x/2;i++){
		if(x%i==0)return true;
		else return false;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(abs(a-b)==0)ans=a;
		else if(abs(a-b)==1)ans=a*b;
		else if(a==1||b==1)ans=a*b;
		else if(abs(a-b)<a&&abs(a-b)<b){
			for(ll i=1;i<=LLONG_MAX;i++){
				if(i*abs(a-b)>a||i*abs(a-b)>b){
				ans=2*i*abs(a-b);break;}
			}
		}
		else{
			x=isPrime(abs(a-b));
			if(x==false)ans=abs(a-b)*2;
			else if(x==true){
				ll xin;
				if(a<b){
					ll cha=1;
					for(ll i=1;i<=abs(a-b);i++){
						if(abs(a-b)%i!=0){cha++;continue;}
						else {
							if(abs(a-b)/i<a){xin=abs(a-b)/(i-cha);break;}
							else cha=1;
						}
					}
					ans=b-a+xin;
				}else{
					ll cha=1;
					for(ll i=1;i<=abs(a-b);i++){
						if(abs(a-b)%i!=0){cha++;continue;}
						else {
							if(abs(a-b)/i<b){xin=2*abs(a-b)/(i-cha);break;}
							else cha=1;
						}
					}
					ans=a-b+xin;
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}//多测记得初始化 
