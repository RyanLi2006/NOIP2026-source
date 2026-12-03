#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,cz;

ll gcd(ll x,ll y){
	if(x%y==0){
		return y;
	}
	else{
		return gcd(y,x%y);
	}
}
ll gbs(ll x,ll y){
	return x*y/gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll rec=1e18;	
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		cz=a-b;
		if(cz==0){
			cout<<a<<endl;
			continue;
		}
		if(c<=18&&c>=16){
			ll ks=(b/cz+1)*cz-b;
			cout<<min(gbs(a,b),gbs(a+ks,b+ks))<<endl;
			continue;
		}
		for(int i=0;;i++){
			rec=min(rec,gbs(a+i,b+i));
			if(gcd(a+i,b+i)==cz){
				break;
			}
		}
		cout<<rec<<endl;
	}
	return 0;
} 
