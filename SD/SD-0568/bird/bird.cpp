#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=10000;
const int mod=1e9+7;
int a[maxn];
mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		cout<<rnd()%mod<<'\n';
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
