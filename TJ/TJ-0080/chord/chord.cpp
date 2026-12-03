#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,k,ans,l,r;
long long gcd(long long x,long long y){
	if(x<y) swap(x,y);
	if(x%y==0) return y;
	return gcd(y,x%y);
}
long long f(long long cnt){
	if(a%cnt==0) return a/cnt*(a+k);
	l=a+(cnt-a%cnt);
	r=l+k;
	return r/cnt*l;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;ans=a/gcd(a,b)*b;
		if(a>b) swap(a,b);
		k=b-a;
		for(int i=1;i<=sqrt(k);i++){
			if(k%i==0) ans=min(ans,min(f(i),f(k/i)));
		}
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
