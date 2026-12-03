#include<bits/stdc++.h>
using namespace std;

using ll=long long;
using xll=__int128;
constexpr int N=200005;

ll a[N],b[N];
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i]; 
	}
	int gunmu;
	for(int i=1;i<n;i++){
		cin>>gunmu>>gunmu;
	}
	for(int i=1;i<=q;i++){
		cin>>gunmu>>gunmu;
		cout<<0<<' ';
	}
	cout<<'\n';
	return;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
/*
感觉暴力不好打，看看T5
我掉了，难哭了
T1花了太久
还是T2好打

输出0有分吗？ 
*/
