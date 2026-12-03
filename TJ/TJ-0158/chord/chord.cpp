#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll qi(ll a,ll b){
	ll go=0;
	if(b==1){
		go+=a; 
		return go;                                                                                
	}
	if(a==1){
		go+=b;
		return go;
	}
	if(b%a==0&&b>a){
		go+=b;
		return go;
	}
	if(a%b==0&&a>b){
		go+=a; 
		return go;
	}
	if(b==a||b==a==1){
		go+=a;
		return go;
	}
	if(a-b==1||b-a==1){
		go+=a*b;
		return go;
	}
	if(a-b!=1&&a>b){
		go+=2*(a-b);
		return go;
	}
	if(b-a!=1&&a<b){
		go+=2*(b-a);
		return go;
	}
}
const ll am=1e9+10;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t,a[120],b[120];
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a[i]>>b[i];	
	}
	for(int i=1;i<=t;i++){
			cout<<qi(a[i],b[i])<<endl;
	}
	return 0;
} 
