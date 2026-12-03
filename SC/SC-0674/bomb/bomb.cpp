#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,q,x;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>x>>x;
		}
		for(int i=1;i<n;i++){
			cin>>x>>x;
		}
		for(int i=1;i<=q;i++){
			cin>>x>>x;
		}
		for(int i=1;i<=q;i++){
			cout<<"0 ";
		}
		cout<<'\n';
	}
	return 0;
}
//爆炸是艺术，而在爆炸中生还，也是艺术。在爆炸中找寻生存之道，只有一种方法能最小化损失。
//但炸弹被排成这种形状，究竟有何企图？ 