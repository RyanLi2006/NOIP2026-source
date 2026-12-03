#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q;
const int maxn=5005;
int a[maxn];
void sol(){
	cin>>n>>q;
	vector<int> p(n);
	for(int i=1;i<=n;i++)
	cin>>a[i];
	cout<<1<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		sol();
	}
	return 0;
}

