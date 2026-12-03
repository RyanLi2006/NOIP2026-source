#include<iostream> 
#include<cstdio> 
#define ll long long
using namespace std;
ll c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		} 
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		} 
		ll st=b/a;
		if(st<2){
			cout<<a*b<<endl;
			continue;
		} 
		for(int i=st;i>=2;i--){
			if((b-i*a)%(i-1)==0){
				cout<<(b-i*a)/(i-1)+b<<endl;
				break;
			} 
		} 
	}
	return 0;
}