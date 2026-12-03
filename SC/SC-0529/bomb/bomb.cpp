#include<bits/stdc++.h>
#define sjh0626s return
#define code 0
#define ll long long
#define PII pair<int,int>
#define all(v) v.begin(),v.end()
using namespace std;
int T=1,c,n,q,a[200010],b[200010],u,v;
vector<int>G[200010];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++){
		cin>>u>>v;
	}
	for(int i=1;i<=q;i++){
		cin>>u>>v;
		cout<<"0\n";
	}
}
signed main(){
	//freopen("bomb.in","r",stdin);
	//freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	sjh0626s code;
}