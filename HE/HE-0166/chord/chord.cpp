#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,ys;
bool pd(ll x,ll y){
	ys=1;
	bool f=0;
	for(ll i=1;i<=min(x,y);i++){
		if(y%i==0&&x%i==0){
			f=1;
			ys=max(ys,i);
		}
	}
	if(f) return true;
	else return false;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c>=10&&c<=12){
		while(t--){
			cin>>a>>b;
			cout<<a*b<<"\n";
		}
		return 0;
	}
	while(t--){
		cin>>a>>b;
		ll mn=min(a,b);
		ll mx=max(a,b);
		ll as=abs(a-b);
		b=mn;
		a=mx;
		if(as==1){
			cout<<a*b<<"\n";
			continue;
		}	
		if(b%a==0||a%b==0){
			cout<<mx<<"\n";
			continue;
		}
//		if(pd(a,b)){
//			if(ys*mn<b||ys*mn<a){
//				cout<<as*2<<"\n";
//			}
//			else
//				cout<<ys*min(a,b)<<"\n";
//		}
//		else{
			ll c=as/min(a,b);
			if(as%c==0&&c!=0){
				ll ans=as/c*(c+1);
				cout<<ans<<"\n";
			}
			else if(pd(a,b)){
				if(ys*mn<b||ys*mn<a){
					cout<<as*2<<"\n";
				}
				else
					cout<<ys*mn<<"\n";
			}
			else cout<<as*2<<"\n";
//		}
		
	}
	return 0;
}
