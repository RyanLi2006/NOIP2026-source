#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;
int main(){
	ll i,j;
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b>a) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		ll num=abs(a-b);
		if(num<=b){
		ll num1=(a+num-1)/num;
		ll num2=(b+num-1)/num;
		cout<<num*num1*num2<<"\n";
		continue;
	    }
	    if(c>=16&&c<=18){
	    	cout<<num*(a+num-b)/__gcd(num,a+num-b)<<"\n";
	    	continue;
		}
	    for(i=0;i<=1e5;i++){
	    	if(num%(b+i)==0){
	    		cout<<(b+i)*(a+i)/__gcd(a+i,b+i)<<"\n";
	    		break;
			}
		}
	}
	return 0;
} 
