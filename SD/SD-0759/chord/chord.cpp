#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
vector<int> fj;
void fenjie(int k){
	for(int i=1;i*i<=k;i++){
		if(k%i==0){
			fj.push_back(i);
			if(i*i!=k)fj.push_back(k/i);
		}
	}
}
void solve(){
	fj.clear();
	cin >>a>>b;
	if(a>b) swap(a,b);
	int k=b-a;
	if(k==0){
		cout <<a<<endl;
		return;
	}
	fenjie(k);
	int ans=2e18+100;
	for(auto i:fj){
		if(a%i==0){
			ans=min(ans,a*b/__gcd(a,b));
		}
		else{
			int p=a/i+1;
			int newa=p*i;
			int x=newa-a;
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
		}
	}
	cout <<ans<<endl;
} 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >>c>>t;
	while(t--){
		solve();
	}
	return 0;
}

