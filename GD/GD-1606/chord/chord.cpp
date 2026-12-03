#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
	freopen("chord.in","r",stdin); 
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b<a) swap(a,b);
		long long ans=a*b/__gcd(a,b),c=b-a;
		if(c!=1&&c!=0){
			long long bs=b/c+1,t=a,x=b;
			t+=c*bs-x;
			x=c*bs;
			ans=min(ans,t*(x/__gcd(t,x)));
			if(c>a){
				for (int i=2;i*i<=c;i++){
					if(c%i!=0) continue;
					if(i>a){
						t=i,x=b+i-a;
						ans=min(ans,t*(x/__gcd(t,x)));
					}
					if(c/i>a){
						t=c/i,x=b+c/i-a;
						ans=min(ans,t*x/__gcd(t,x));
					}
				}
			}
		}else if(c==0){
			ans=a;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
