#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e9;
ll c,t,a,b;
//bool check(ll x){
//	if(x==1) return false;
//	for(int i=2;i*i<=x;i++){
//		if(x%i==0){
//			return false;
//		}
//	}
//	return true;
//}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ll mn=min(a,b),mx=max(a,b),p=abs(a-b),g=__gcd(a,b);
		if(g!=1){
			cout<<a*b/g<<endl;
			continue;
		}
		if(abs(a-b)<mn){
			cout<<a*b<<endl;
			continue;
		}
		for(int i=0;i<=N;i++){
			if((mx+i)%(mn+i)==0){
				cout<<mx+i<<endl;
				break;
			}
		}
//		cout<<(mx%mn+1)*p<<endl;
//		if(check(p)){
//			cout<<p*2<<endl; 
//		}
//		else{
//			cout<<mx-mx%mn<<endl;
//		}
	}
	return 0;
}
