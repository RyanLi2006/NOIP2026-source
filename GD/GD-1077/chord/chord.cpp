#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c,t,a,b,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){cout<<a<<endl;continue;}
		if(a<b)swap(a,b);ans=LLONG_MAX;
		for(int i=1;i*i<=a-b;i++)if((a-b)%i==0){
			int add=((a-1)/i+1)*i-a;
			ans=min(ans,(a+add)/i*(b+add));
			int j=(a-b)/i;add=((a-1)/j+1)*j-a;
			ans=min(ans,(a+add)/j*(b+add));
		}
		cout<<ans<<endl;
	}
	return 0;
}
