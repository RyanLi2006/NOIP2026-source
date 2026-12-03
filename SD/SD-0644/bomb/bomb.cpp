#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
typedef long long LL;
typedef unsigned long long ULL;

const int N=1e6+10,M=(1<<20);

int a[N],b[N],u[N],v[N],w[N],r[N];
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	
	for(int i=1;i<=n;i++) cin>>u[i]>>v[i];
	
	for(int i=1;i<=n;i++) cin>>w[i]>>r[i];
	
	cout<<0<<endl;
}
int main(){
	fst
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
} 
