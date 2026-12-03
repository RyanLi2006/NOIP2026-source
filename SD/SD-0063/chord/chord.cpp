#include<bits/stdc++.h>
#define int long long
using namespace std;
int p[50005];
void solve(){
	int a,b,t=0;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	if(a>b) swap(a,b);
	int c=b-a;
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			p[++t]=i;
			if(i*i!=c) p[++t]=c/i;
		}
	}
	sort(p+1,p+t+1);
	int ans=(a/__gcd(a,b))*b;
	for(int i=1;i<=t;i++){
		if(a%p[i]==0) continue;
		int x=p[i]-(a%p[i]);
		int ai=a+x,bi=b+x;
		ans=min(ans,(ai/__gcd(ai,bi))*bi);
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
