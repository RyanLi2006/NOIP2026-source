#include<bits/stdc++.h>
using namespace std;
long long a,b,t,c,n,ans;
long long gcd(long long x,long long y){
	if(y==0)return x;
	return gcd(y,x%y);
}
long long k1,k2;
void work(long long g){
	k1=a/g;
	if(a%g!=0)k1++;
	k2=b/g;
	if(b%g!=0)k2++;
	ans=min(ans,k1*k2*g);
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		ans=a*b/gcd(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		n=a-b;
		for(int i=1;i*i<=n;i++){
			if(n%i==0){
				work(i);
				work(n/i);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
