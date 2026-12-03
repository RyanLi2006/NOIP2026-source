#include<bits/stdc++.h>
using namespace std;
int c,n;
long long a,b,pt;
long long check(long long x){
	long long t1=(b+x-1)/x;
	t1*=x;
	long long t2=(a+x-1)/x;
	t2*=x;
	return max(t1*(t1+pt)/x,t2*(t2-pt)/x);
}int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>n;
	while(n--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		pt=a-b;
		long long x=a-b;
		if(x==0){
			cout<<a<<"\n";
			continue;
		}long long ans=4e18;
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				ans=min(ans,check(i));
				ans=min(ans,check(x/i));
			}
		}cout<<ans<<"\n";
	}
	return 0;
}
