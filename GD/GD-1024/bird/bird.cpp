#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e5+9;
const ll M=2e5+9;
int a[N],x[N];

void solved(){
	int n,p;cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}	
	ll ans=0;
	for(int i=0;i<=n;i++){
		ans+=1<<i;
		cout<<ans;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int t,c; cin>>c>>t; while(t--)
	solved();
	return 0;
}
