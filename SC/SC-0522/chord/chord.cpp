#include<bits/stdc++.h>
using namespace std;
long long a,b,num[100005],cntnum;
long long calc_ans(long long x){
	return 1ll*(a+x)*(b+x)/__gcd((a+x),(b+x));
}
void solve(){
	cin>>a>>b;cntnum=0;
	if(a==b){cout<<a<<"\n";return;}
	if(a<b){swap(a,b);}
	long long ans=calc_ans(0),eps=a-b;
	for(int i=1;i*i<=eps;++i){
		if(eps%i==0){
			num[++cntnum]=i;num[++cntnum]=eps/i;
		}
	}
	for(int i=1;i<=cntnum;++i){
		long long x=num[i]-b%num[i];
		ans=min(ans,calc_ans(x));
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	for(++t;--t;){
		solve();
	}
	return 0;
}