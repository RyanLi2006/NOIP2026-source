#include<bits/stdc++.h>
using namespace std;
#define int long long
#define vi vector<int>
#define pb push_back
int a,b;
vi s;
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	int d=b-a,x;
	if(!d) x=0;
	else if(a>d) x=(a/d+(a%d?1:0))*d-a;
	else if(a<d){
		bool f=false;
		for(int i=1;i*i<=d;i++) if(d%i==0){
			s.pb(i);
			if(i>=a){
				x=i-a,f=true;
				break;
			}
		} if(!f) for(int i=s.size()-1;~i;i--){
			int zj=d/s[i];
			if(zj>=a){
				x=zj-a;
				break;
			}
		} s.clear();
	} else x=0;
	cout<<(a+x)*(b+x)/__gcd(a+x,b+x)<<"\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int Cid,T=1;
	cin>>Cid;
	cin>>T;
	while(T--) solve();
	return 0;
}
