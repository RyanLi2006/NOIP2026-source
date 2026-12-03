#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,n;
ll a,b;
int gong(ll a,ll b){
	if(a<b){
		ll o=b;
		b=a;
		a=b;	
	}
	if(a%b==0) return b;
	else return gong(b,a%b);
}
int mg(ll a,ll b){
	while(b%a!=0){
		a++;
		if(a*2>b){
			a=b;
			break;
		}
	}
	return a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	while(n--){
		cin>>a>>b;
		if(a<b){
			ll p=a;
			a=b;
			b=p;
        }
        if(1){
		if(a==b) cout<<a<<endl;
		else if(a-b==1) cout<<a*b<<endl;
		else{
			ll c=a-b;
			if(b>c){
				ll x=b/c;
				if(b%c!=0) x++;
				ll m=c*x;
		    	ll d=gong(a+(m-b),m);
		    	cout<<(a+m-b)*m/d<<endl;
			}
			else{
				ll d=mg(b,c);
				a+=(d-b);
				b=d;
				cout<<a*b/gong(a,b)<<endl;
			}
		}
    	}
	}
	return 0;
}