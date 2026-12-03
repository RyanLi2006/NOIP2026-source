#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll gbs(ll a,ll b){
	for(int i=1;;i++){
		if(a*i%b==0)return a*i;
		else continue;
	}
}
ll gcd(ll a,ll b){
	if(a==b)return a;
	else return gcd(max(a,b)-min(a,b),min(a,b));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=0;i<t;i++){
    	ll a,b;
    	cin>>a>>b;
    	if(a==b){
    		cout<<a<<"\n";
    		continue;
		}
    	if(a-b==1||b-a==1)cout<<a*b<<"\n";
    	else{
    		ll c=max(a,b);
    		ll tmp=gbs(a,b)-c;
    		ll ans=gbs(a,b);
    		for(int x=1;x<tmp;x++){
//    			cout<<tmp<<" "; 
        		if(gbs(a+x,b+x)>=ans)continue;
    			else ans=gbs(a+x,b+x);
    			tmp=min(tmp,gbs(a+x,b+x)-max(a+x,b+x));
//    			c=max(a+x,b+x);
			}
			cout<<ans<<"\n";
		}
	}
}
