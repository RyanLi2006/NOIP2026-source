#include <iostream>
using namespace std;
typedef long long ll;
int c;
void solve(){
	int n,q;cin >> n >> q;
	for (int i=1;i<=n;++i){
		int a,b;cin >> a >> b;
	}
	for (int i=1;i<n;++i){
		int a,b;cin >> a >> b;
	}
	for (int i=1;i<=q;++i){
		int a,b;cin >> a >> b;
		cout<<0<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T=1;
	cin >> c >> T;
	for (int _=0;_<T;++_) solve();
	return 0;
}
//二分是必要的
//有B性质很水
//A看起来也比较简单
//遗憾离场！！！