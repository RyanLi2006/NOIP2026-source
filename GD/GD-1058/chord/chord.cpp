# include<bits/stdc++.h>
# define int long long
using namespace std;
int t,c,a,b,ans;
void check(int x){
	int f=(b+x-1)/x*x-b;
	ans=min(ans,(a+f)*(b+f)/x);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=1ll<<60;
		cin>>a>>b;
		if(a==b){cout<<a<<"\n";continue;}
		int res=max(a,b)-min(a,b);
		for(int j=1;j*j<=res;j++)if(res%j==0)check(j),check(res/j);
		cout<<ans<<"\n";
	}
}
