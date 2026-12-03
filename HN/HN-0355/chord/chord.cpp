#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
long long solve(long long a,long long b,int t,long long p){
	long long aa=a/p*p;
	if(aa<a) aa+=p;
	long long x=aa-a;
	return 1ll*(a+x)*(b+x)/p;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		int t=b-a;
		long long ans=1ll*a*b;
		for(int i=1;i*i<=t;i++){
			if(t%i==0){
				ans=min(ans,solve(a,b,t,i));
				ans=min(ans,solve(a,b,t,t/i));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}