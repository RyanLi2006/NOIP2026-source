#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,i;
int gcd(int x,int y){
	if(y==0) return x;
	else return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		int k=b-a;
		if(k==0) cout<<b<<endl;
		else{
			int ans=a*b/gcd(a,b);
			for(i=1;i*i<=k;i++){
				if(k%i==0){
					int m=i;
					if(b%m==0) ans=min(ans,a*b/m);
					else ans=min(ans,((a/m)+1)*((b/m)+1)*m); 
					m=k/i;
					if(b%m==0) ans=min(ans,a*b/m);
					else ans=min(ans,((a/m)+1)*((b/m)+1)*m);
				}
			}
			cout<<ans<<endl;
		}
	} 
	return 0;
} 
