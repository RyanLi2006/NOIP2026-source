#include<bits/stdc++.h>
using namespace std;
long long t,c,x,y,ans,ca,z; 
long long gcd(long long a,long long b){
	if(a==0){
		return b;
	}
	return gcd(b%a,a);
}
long long lca(long long a,long long b){
	return a/gcd(a,b)*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		ans=lca(x,y);
		ca=max(x,y);
		x=min(x,y);
		y=ca;
		ca-=x;
		ca=max(ca,1ll);
		z=(x/ca)*ca;
		for(int i=1;i*i<=ca;i++){
			if(z+i>x){
				ans=min(ans,lca(z+i,z+ca+i));
			}
			if(z+(ca/i)>x){
				ans=min(ans,lca(z+(ca/i),z+ca+(ca/i)));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
