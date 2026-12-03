#include<bits/stdc++.h>
using namespace std;
#define int long long
bool s(int x){
	if(x==2) return 1;
	if(x<2||x%2==0) return 0;
	for(int i=3;i*i<=x;i++){
		if(x%i==0) return 0;
	}return 1;
} 
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		int a,b;cin>>a>>b;
		if(a>b)swap(a,b);
		int k=b-a;
		if(s(k)){
			int k1=(a+k-1)/k*k,k2=(b+k-1)/k*k;
			cout<<min(a*b/gcd(a,b),k1*k2/gcd(k1,k2))<<"\n";
		}else{
			int res=a*b/gcd(a,b);
			for(int i=1;i<=k;i++){
				if(k%i==0){
					int k1=(a+i-1)/i*i,k2=(b+i-1)/i*i;
					res=min(res,k1*k2/gcd(k1,k2));
				}
			}cout<<res<<"\n";
		}
	}
	return 0;
}
