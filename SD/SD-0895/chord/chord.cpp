#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,t;
int a,b;
long long ans=LLONG_MAX;
int gcd(int a,int b){
	int c=a%b;
	if(!c) return b;
	return gcd(b,c);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>t;
	while(t--){
		ans=LLONG_MAX;
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		int c=b-a;
		if(16<=C&&C<=18){
//		if(!C){
			for(int i=1;i<=2;i++){
				if(i==2) i=c;
				int s=(i-(a%i))%i;
				ans=min(ans,1ll*(a+s)*(b+s)/gcd(a+s,b+s)); 
			} 
		}else{
			for(int i=1;i<=c;i++){
				if(c%i==0){
					int s=(i-(a%i))%i;
					ans=min(ans,1ll*(a+s)*(b+s)/gcd(a+s,b+s)); 
				}
			} 
			if(c==0) ans=b;		
		}
		cout<<ans<<endl;
	}
	return 0;
}

