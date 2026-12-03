#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long f(long long j,long long k,long long t){
	long long h=j,g=k;
	if(j%t!=0) h+=t-j%t,g+=t-k%t;
	h/=t;
	//cout<<h<<" "<<g<<endl;
	return h*g;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b); 
		if(b-a==1) cout<<a*b<<endl;
		else if(a==b) cout<<a<<endl;
		else{
			long long ans=a*b;
			if(b%a==0) ans=b;
			for(int i=1;i<=sqrt(b-a);i++){
				if((b-a)%i==0) ans=min(ans,min(f(a,b,i),f(a,b,(b-a)/i)));
			}
			cout<<ans<<endl;
		}
	}
	return 0;
} 
