#include <bits/stdc++.h>
using namespace std;
#define rep(i,x,y) for(int i=(x);i<=(y);i++)
#define REP(i,x,y) for(int i=(x);i>=(y);i--)
#define fastIO ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
typedef long long ll;
const int N=500003;
int cid,T;
int n,m,a[N],b[N];
vector<int> v[N];
void Main(){
	cin>>n>>m;
	rep(i,1,n){
		cin>>a[i]>>b[i];
		v[i].clear();
	}
	int x,y;
	rep(i,1,n-1){
		cin>>x>>y;
		v[x].push_back(y);
		v[y].push_back(x);
	}
}
signed main(){
	fastIO;
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>cid>>T;
	while(T--) Main();
	return 0;
}
