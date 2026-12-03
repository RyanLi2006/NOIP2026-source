#include<bits/stdc++.h>
#define int long long
#define ll long long
#define ALL(x) x.begin(),x.end()
#define fi first
#define se second
#define pii pair<ll,ll>
#define debug(x) cerr<<"["<<#x<<"]: "<<x<<"\n";
const ll INF=1e18;
const int MOD1=1e9+7,MOD2=998244353;
const int MOD=MOD1;
const int N=100005;
using namespace std;
int a,b;
void solve_(){
	cin>>a>>b;
	if(a<b){
		swap(a,b);
	}
	int d=a-b;
	vector<int> tmp;
	for(int i=1;i<=sqrt(d);i++){
		if(d%i==0){
			tmp.push_back(i);
			if((d/i)!=i){
				tmp.push_back(d/i);
			}
		}
	}
	int ans=a/__gcd(a,b)*b;
	for(auto i:tmp){
		int x=((-b)%i+i)%i;
		ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int cid=0,multitest=1,testcase=1;
	if(multitest){
		cin>>cid>>testcase;
	}
	while(testcase--){
		solve_();
	}
	return 0;
}
