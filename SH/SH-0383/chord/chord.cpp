#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll gys(int a,int b){
	if(a%b==0) return b;
	return gys(b,a%b);
}
bool iszs(ll a){
	//bool m[(int)sqrt(a)];
	bool b=0;
	//memset(m,1,sizeof(m));
	for(int i=2;i<=sqrt(a);i++){
		if(a%i==0){
			b=1;
		}
		/*if (b==0){
			for(int j=1;j*i<=sqrt(a);j++){
				m[j*i]=0;
			}
		}*/
		if(b==1) break;
	}
	return b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		ll ans=1e15;
		if(a-b==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		//cout<<a-b<<" "<<iszs(a-b);
		if(iszs(a-b)==0){
			cout<<2*(a-b)<<endl;
			continue;
		}
		else {
			ll m=(a-b)/b;
			if(m>1){
				cout<<(m+1)*(a-b)/m<<endl;
				continue;
			}
		}
		//ll limit=min(a-b,b);
		for(int i=0;i<a-b;i++){
			ll x=gys(a+i,b+i);
			ans=min(ans,(a+i)*(b+i)/x);
		}
		cout<<ans<<endl;
	}
	return 0;
}
