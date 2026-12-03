#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long f(int u,int v){
	if(u%v==0)
	return u/v;
	else return u/v+1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<b<<endl;
			continue;
		}
		if(a>b) swap(a,b);
		if(b>=2*a){
			long long t=b-a,ans=0,q,net;
			for(int i=1;i<=sqrt(t);i++){
				if(t%i==0){
					q=i;
					if(i>=a){
						ans=i;
						break;
					}
					if(t/i<=a){
						ans=net;
						break;
					}
					net=t/i;
				}
			}
			if(ans==0)
			ans=t/q;
			cout<<b-a+ans<<endl;
		}
		else{
			long long ans=1e18,t=b-a;
			for(int i=1;i<=sqrt(t);i++){
				if(t%i==0){
					long long u=f(b,i),v=f(a,i),z=t/i;
					if(u-v<z) u++;
					if((((double)(a*b)/(double)(i*(u-z))))<=(double)u)
					ans=min(ans,u*(u-z)*i);
					u=f(b,t/i),v=f(a,t/i),z=i;
					if(u-v<z) u++;
					if(((double)(a*b)/((double)(t/i*(u-z))))>=(double)u)
					ans=min(ans,u*(u-z)*t/i);
				}
			}
			cout<<ans<<endl;
		}
	}
} 
