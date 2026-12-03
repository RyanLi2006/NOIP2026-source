#include<bits/stdc++.h>
using namespace std;
long long c,t,x,y,d,ans;
long long gcd(long long a,long long b){
	return b?gcd(b,a%b):a;
}
long long check(long long p){
	long long n=(y+p-1)/p*p,step=n-y;
	return (x+step)*(y+step)/gcd(x+step,y+step);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		if(x>y) swap(x,y);
		if(y-x==1) cout<<x*y<<endl;
		else if(y==x) cout<<x<<endl;
		else{
			ans=999999999000000001;
			d=y-x;
			for(int i=1;i*i<=d;i++){
				if(d%i==0){
					ans=min(check(i),ans);
					ans=min(check(d/i),ans);
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
