#include<bits/stdc++.h>
using namespace std;
#define int long long

int solve(int a,int b,int k){
	if(a%k != b%k) return 1e18;
	int x=(k-(a%k))%k;
	return (a+x)*(b+x)/k;
}

void calc(){
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	int dif=b-a,ans=a*b/__gcd(a,b);
	for(int i=1;i*i<=dif;i++){
		if(dif%i==0){
			ans=min(ans,solve(a,b,i));
			ans=min(ans,solve(a,b,dif/i));
		}
	}
	cout<<ans<<endl;
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		calc();
	}
	return 0;
}