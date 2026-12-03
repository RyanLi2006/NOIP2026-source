#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){
	if(x%y==0) return y;
	return gcd(y,x%y);
}
long long c,t,a,b,d,x,mi,f1,f2,k;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		d=b-a;
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}else if(a==b){
			cout<<a<<"\n";
			continue; 
		}else if(gcd(a,b)!=1){
			cout<<a*b/gcd(a,b)<<"\n";
			continue; 
		}
		mi=LLONG_MAX;
		for(int i=1;i*i<=d;i++){
			if(d%i!=0) continue;
			k=d/i;
			f1=(a+i-1)/i*i-a;
			mi=min(mi,(a+f1)*(b+f1)/i);
 			f2=(a+k)/k*k-a;
			mi=min(mi,(a+f2)*(b+f2)/k);
			//cout<<i<<' '<<k<<' '<<f1<<' '<<f2<<' '<<ans<<"\n";
		}
		cout<<mi<<"\n";
	}
	return 0;
} 
