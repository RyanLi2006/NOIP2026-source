#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll pw[200005];
ll c,t;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll n,q;cin>>n>>q;ll x;
		for(int i=1;i<=n;i++)cin>>x;
		pw[0]=1;
		for(int i=1;i<=n;i++)pw[i]=pw[i-1]*q;
		ll res=0;
		for(int i=0;i<=n;i++)res+=pw[i];
		cout<<res<<"\n";
	}
}
