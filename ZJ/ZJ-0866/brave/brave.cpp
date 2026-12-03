#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[500005];
int x[500005];
int b,y,r;
int last[500005];
int nxt[500005];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
	for(int i=1;i<=n;i++)cin>>x[i];
	int l=0;
	for(int i=1;i<=n;i++){
		last[i]=upper_bound(a,a+i+1,a[i-1]-a[i]+a[i-1])-a;
		nxt[i]=lower_bound(a+i+1,a+n+1,a[i]+a[i]-a[i-1])-a-1;
	}
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		cout<<rand()%1000<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	srand(time(0));
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}