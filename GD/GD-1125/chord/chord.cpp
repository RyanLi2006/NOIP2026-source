#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int p[100005],cn;
int ans;
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<endl;
		return;
	}ans=4e18;
	int u=b-a;
	cn=0;
	for(int i=1;i<=sqrt(u);i++){
		if(u%i==0){
			p[++cn]=i;
			if(u/i!=i) p[++cn]=u/i;
		}
	}for(int i=1;i<=cn;i++){
		int x=(a+p[i]-1)/p[i];
		int aa=x*p[i],bb=aa+u;
		ans=min(aa*bb/p[i],ans);
	}cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
