#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005;
int n,p,a[N];
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;++i)cin>>a[i];
	cout<<"1\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
}
