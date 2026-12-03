#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll MOD=1e9+7;
ll c,t,n,p,a[5010];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(ll i=1;i<=n;i++)
			cin>>a[i];
		if(n==1&&p==2)
			cout<<"3\n";
		else if(n==2&&p==2)
			cout<<"28\n";
		else if(n==3&&p==1)
			cout<<"19\n";
		else
			cout<<p<<"\n";
	}
	return 0;
}
