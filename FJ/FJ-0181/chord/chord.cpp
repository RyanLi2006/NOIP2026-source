#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,x,y;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		y=a/__gcd(a,b)*b;
		for(ll i=1;i<=(b-a)/i;i++){
			if((b-a)%i==0){
				x=i-a%i;
				y=min(y,(a+x)/__gcd(b-a,a+x)*(b+x));
				x=(b-a)/i,x=x-a%x;
				y=min(y,(a+x)/__gcd(b-a,a+x)*(b+x));
			}
		}
		cout<<y<<"\n";
	}
	return 0;
}
