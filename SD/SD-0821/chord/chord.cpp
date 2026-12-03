#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
void solve(){
	int a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return ;
	}
	if(a>b){
		swap(a,b);
	}
	int p=b-a,mn=2e18;
	for(int i=1;i*i<=p;i++){
		if(p%i==0){
			int ip=(a+i-1)/i*i;
			int d1=ip-a;
			mn=min(mn,ip*(b+d1)/i);
			int k=p/i;
			int kp=(a+k-1)/k*k;
			int d2=kp-a;
			mn=min(mn,kp*(b+d2)/k);
		}
	}
	cout<<mn<<endl;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
