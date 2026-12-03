#include<bits/stdc++.h>
using namespace std;
using ll=unsigned long long;
int c,t;
ll a,b;
ll gcd(ll x,ll y){
	return x==0?y:gcd(y%x,x);
}
ll f(ll x,ll y){
	return x/gcd(x,y)*y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
    	cin>>a>>b;
    	if(a==b){
    		cout<<a<<"\n";
    		continue;
		}
    	if(a<b){
			swap(a,b);
		}
		if(c>=16&&c<=18){
			if(b%(a-b)==0){
				cout<<f(a,b)<<"\n";
			}else{
				ll u=(b/(a-b)+1)*(a-b);
				cout<<f(u,a-b+u)<<"\n";
			}
			continue;
		}
		if(b==1){
			cout<<a<<"\n";
			continue;
		}
    	if(a-b==1){
    		cout<<a*b<<"\n";
    		continue;
		}
		ll i=0,minn=f(a,b);
		while((b+i)%(a-b)){
			i++;
			minn=min((c>=19)?(a+i)*(b+i):f(a+i,b+i),minn);
		}
		cout<<min(minn,f(a+i,b+i))<<"\n";
	}
	return 0;
}
