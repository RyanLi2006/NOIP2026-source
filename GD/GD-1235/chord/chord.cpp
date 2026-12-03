#include<bits/stdc++.h>
using namespace std;
#define int long long
int subtask,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>subtask>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		int ans=LLONG_MAX;
//		cout<<"START "<<a<<' '<<b<<'\n';
		for(int i=1;i*i<=b-a;i++){
			if((b-a)%i==0){
				int k1=i,k2=(b-a)/i;
				int x=(k1-a%k1)%k1;
				ans=min(ans,(a+x)*(b+x)/k1);
//				cout<<x<<' '<<(a+x)*(b+x)/k1<<'\n';
				x=(k2-a%k2)%k2;
				ans=min(ans,(a+x)*(b+x)/k2);
//				cout<<x<<' '<<(a+x)*(b+x)/k2<<'\n';
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
