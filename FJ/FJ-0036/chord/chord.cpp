#include<bits/stdc++.h>

using namespace std;

long long c,T,A,B,ans;
long long gcd(long long x,long long y) {
	if(y==0) return x;
	return gcd(y,x%y);
}
long long calc(long long x) {
	long long C=A,D=B;
	if(C%x!=0) C+=x-C%x;
	if(D%x!=0) D+=x-D%x;
	return C*D/x;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) {
		cin>>A>>B,ans=A*B/gcd(A,B);
		if(A<B) swap(A,B);
		for(int i=1;i*i<=A-B;i++) if((A-B)%i==0) ans=min({ans,calc(i),calc((A-B)/i)});
		cout<<ans<<"\n";
	}
	return 0;
}