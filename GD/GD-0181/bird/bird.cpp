#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
#define fir first
#define sec second
#define e_b emplace_back
#define gc getchar
#define zzz ios::sync_with_stdio(0),cin.tie(0)
using namespace std;
const int N=5005;
int n,p,a[N];
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	cout<<1ll*n*(n-1)/2<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	zzz;int c,T;cin>>c>>T;
	while(T--)solve();
}

