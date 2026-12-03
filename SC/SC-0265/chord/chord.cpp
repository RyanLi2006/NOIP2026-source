#include<bits/stdc++.h>
using namespace std;
long long n,c,T,a,b,ans;
//long long f(long long x,long long y){
//	if(x>y) swap(x,y);
//	if(x==0) return y;
//	return f(y-x,x);
//}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	
	while(T--){
		cin>>a>>b;
		ans=0;
		if(a>b) swap(a,b);
		long long k=b-a;
		if(a*(k/a+1)==b){
			cout<<b<<'\n';
			continue;
		}
		if(a<k){
			long long l=k/a;
			for(int i=l;i>=1;i--){
				if(k/i*i==k&&k/i>a){
					ans=k/i+k;
					break;
				}
			}
		}else if(a==k) ans=b;
		else{
			long long l=a/k;
			if(l*k==a){
				ans=a*b/k;
			}else{
				a=(l+1)*k;
				ans=a*(a+k)/k;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
} 