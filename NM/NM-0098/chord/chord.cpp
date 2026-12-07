#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,fab,sub[10000],i;
void solve(){
	cin>>c>>t;
	for(int i=0;i<=t-1;i++){
		cin>>a>>b;
		sub[a][b];
	}
	if(c==10||c==11||c==12){
		for(int i=0;i<=t-1;i++){

			cout<<sub;
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chrod.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t=1;
	//cin>>t;
	while(t--){
		solve();
	}
	return 0;
}
