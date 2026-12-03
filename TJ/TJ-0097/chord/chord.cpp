#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;
ll exgcd(ll a,ll b){
	if(a%b==0){
		return a;
	}else{
		return a*b/__gcd(a,b);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(ll k=1;k<=t;k++){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			cout<<a<<endl;
		}else if(a-b==1){
			cout<<a*b<<endl;
		}else{
			ll C=a-b,u=a,v=b,p=1e18;
			for(ll i=0;i<=C;i++){
				if((u+v+2*i)%C==0){
					p=min(p,min(exgcd(u+i,v+i),a*b));
					//cout<<u+i<<" "<<v+i<<" "<<__gcd(u+i,v+i)<<endl;
				}
			}
			cout<<p<<endl;
		}
	}
	return 0;
}
