#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans,ai,bi;
long long l(long long x,long long y){
	if(x==0){
		return y;
	}
	return l(y%x,x);
}
void solve(){
	if(a>b){
		swap(a,b);
	}
	ans=a*b/l(a,b);
	ai=a,bi=b;
	for(int i=0;ai<b&&bi<ans;i++){
		ai++,bi++;
		long long te=ai*bi/l(ai,bi);
		if(te<ans){
			ans=te;
		}
	}
	cout<<ans<<'\n';
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		solve();
	}
	return 0;
}
