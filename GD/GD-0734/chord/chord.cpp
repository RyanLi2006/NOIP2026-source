#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int cc,t,a,b;
int d[N];
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>cc>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		int c=b-a,cnt=0;
		if(c==0){
			cout<<a<<'\n';
			continue;
		}
		for(register int i=1;i*i<=c;i++){
			if(c%i==0){
				d[++cnt]=i;
				d[++cnt]=c/i;
			} 
		} 
	//	cout<<cnt<<'\n';
		int ans=a*b/__gcd(a,b);
		for(register int i=1;i<=cnt;i++){
			int aa=(a+d[i])/d[i];
			int bb=(b+d[i])/d[i];
			ans=min(ans,aa*bb*d[i]);
		}
		cout<<ans<<'\n';
	}
}

