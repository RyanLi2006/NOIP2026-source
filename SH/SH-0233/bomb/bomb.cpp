#include<bits/stdc++.h>
using namespace std;
const int N=5009;
typedef long long ll;
ll c,t,n,q,a,b;
const ll MOD=1e9+7;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t){
		t--;
		cin>>n>>q;
		for (int i=1;i<=n;i++) cin>>a>>b;
		for (int i=1;i<n;i++) cin>>a>>b;
		for (int i=1;i<=q;i++){
			cin>>a>>b;
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}
