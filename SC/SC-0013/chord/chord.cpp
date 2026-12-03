#include<bits/stdc++.h>
#define int long long
using namespace std;const int inf=1e18;
signed main(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int _c,_T;cin>>_c>>_T;
	while(_T--){
		int a,b;cin>>a>>b;
		if(a<b)swap(a,b);
		int c=a-b;
		if(!c){cout<<a<<"\n";continue;}
		int ans=inf;
		for(int i=1;i*i<=c;i++)if(!(c%i)){
			int x=((a+i-1)/i)*i-a;ans=min(ans,(a+x)*(b+x)/i);
			int j=c/i;x=((a+j-1)/j)*j-a,ans=min(ans,(a+x)*(b+x)/j);
		}
		cout<<ans<<"\n";
	}
	return 0;
}