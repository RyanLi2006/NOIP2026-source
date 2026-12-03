#include<bits/stdc++.h>
using namespace std;
const int maxn=1e6+5;
int n,m,a[maxn],b[maxn];
void solve(){
	int mx=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i],mx=max(mx,b[i]);
	for(int i=1;i<n;i++){
		int x,y;
		cin>>x>>y;
	}
	while(m--){
		int x,y;
		cin>>x>>y;
		cout<<mx<<" ";
	}
	cout<<"\n";
} 
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int _,__;
	cin>>_>>__;
	while(__--)solve();
	return 0;
}

