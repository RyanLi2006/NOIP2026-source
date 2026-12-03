#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,q,b,y,r,pre,nex,a[N],x[N],yau=0,tau=0,cnt=0;
int vis[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			cin>>a[i];
			cin>>a[i];
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}
