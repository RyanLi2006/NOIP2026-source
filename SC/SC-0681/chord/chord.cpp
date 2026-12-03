#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(b==1||a==b||a%b==0){
			cout<<a<<"\n";
			continue;
		}
		if(a-b==1){
			cout<<a*b<<"\n";
			continue;
		}
		ll t=a-b;
		for(int i=2;i*i<=t;i++){
			while(t%i==0){
				if(t/i>=b){
					t/=i;
				}
				else break;
			}
		}
		ll c=((a-1)/t+1)*t,d=((b-1)/t+1)*t;
		cout<<c*d/__gcd(c,d)<<"\n";
	}
	return 0;
}