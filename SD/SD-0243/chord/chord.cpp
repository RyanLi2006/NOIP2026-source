#include <algorithm>
#include <iostream>
#include <vector>
#define inf 0x3f3f3f3f3f3f3f3f
#define int long long
#define fi first
#define se second
#define M 100005
using namespace std;
int flg[M],a,b;vector<int> pri;
vector<pair<int,int> > tmp;
void brk(int x){
	tmp.clear();
	for (auto it:pri){
		if (it*it>x)  break;
		if (x%it==0){
			tmp.push_back({it,0});
			while (x%it==0)  x/=it,tmp[tmp.size()-1].se++;
		}
	}
	if (x!=1)  tmp.push_back({x,1});
}
int ans;
void sea(int pos,int val){
	if (pos==tmp.size()){
		int del=(val-a%val)%val;
		ans=min(ans,(a+del)*(b+del)/__gcd(a+del,b+del));
		del=(val-b%val)%val;
		ans=min(ans,(a+del)*(b+del)/__gcd(a+del,b+del));
		return ;
	}
	for (int i=0;i<=tmp[pos].se;i++){
		sea(pos+1,val);val*=tmp[pos].fi;
	}
}
void solve(){
	cin>>a>>b;
	if (a==b){cout<<a<<'\n';return ;}
	if (a>b)  swap(a,b);
	brk(b-a);ans=a*b/__gcd(a,b);
	sea(0,1);
	cout<<ans<<'\n';
}
signed main()
{
	cin.tie(0);ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int i,j,t;
	for (i=2;i<M;i++){
		if (flg[i])  continue;
		pri.push_back(i);
		for (j=i*i;j<M;j+=i)  flg[j]=i;
	}
	cin>>t>>t;
	while (t--)  solve();
	return 0;
}
