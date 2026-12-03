#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18+7;
mt19937 rnd(random_device{}());
int ans;
int a,b;
void upd(int x,int d){
	if(x<a) return;
	ans=min(ans,x+d);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		int d=b-a;
		ans=a/__gcd(a,b)*b;
		int p=d*((a+d-1)/d);
		ans=min(ans,p/__gcd(p,p+d)*(p+d));
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				upd(i,d);
				upd(d/i,d);
			}
		}
		cout<<ans<<"\n";
	}
}
