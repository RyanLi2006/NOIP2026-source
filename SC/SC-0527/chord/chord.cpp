#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b,mi;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		mi=LLONG_MAX;
		cin>>a>>b;
		if(a>b) swap(a,b);
		int t=b-a;
		if(a==0||t==0){
			cout<<b<<'\n';
			continue;
		}
		for(int i=1;i*i<=t;i++){
			if(!(t%i)){
				int ta=((a-1)/i+1)*i;
				int tb=((b-1)/i+1)*i;
				mi=min(mi,ta*tb/i);
				ta=((a-1)/(t/i)+1)*(t/i);
				tb=((b-1)/(t/i)+1)*(t/i);
				mi=min(mi,ta*tb/(t/i));
			}
		}
		cout<<mi<<'\n';
	}
	return 0;
}