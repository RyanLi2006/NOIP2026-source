#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18+5;
int c,T;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		int d=a-b;
		if(d==0){
			cout<<a<<'\n';
		}
		else{
			int ans=inf;
			for(int i=1;i*i<=d;i++){
				if(d%i==0){
					int x=(i-a%i)%i;
					ans=min(ans,(a+x)/i*(b+x));
					int j=d/i;
					x=(j-a%j)%j;
					ans=min(ans,(a+x)/j*(b+x));
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}