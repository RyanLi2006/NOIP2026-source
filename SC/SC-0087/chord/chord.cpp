#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans;
long long gcd(long long a,long long b){
	if(a%b==0)return b;
	return gcd(b,a%b);
}void se(long long d){
	long long add=d-b%d;
	ans=min(ans,1ll*(a+add)/gcd(a+add,b+add)*(b+add));
}int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b,ans=a*b/gcd(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}if(a<b)swap(a,b);
		long long c=a-b;
		for(int d=1;d*d<=c;d++)
			if(c%d==0)se(d),se(c/d);
		cout<<ans<<"\n";
	}return 0;
}