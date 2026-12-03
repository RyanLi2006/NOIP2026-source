#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int te=b-a;
		if(te==0){
			cout<<a<<'\n';
			continue;
		}
		if(a>=te){
			a=te*(a/te+(a%te!=0));
			b=te*(b/te+(b%te!=0));
			cout<<(a*b/__gcd(a,b))<<'\n';
			continue;
		}
		int tem;
		for(int j=1;j*j<=te;j++){
			if(te%j!=0)continue;
			if(j>=a){
				tem=j;
				break;
			}
			if((te/j)>=a)tem=te/j;
		}
		cout<<b+tem-a<<'\n';
	}
	return 0; 
}
