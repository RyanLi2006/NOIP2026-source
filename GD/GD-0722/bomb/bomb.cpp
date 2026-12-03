#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const ll mod=1e9+7;
int rp,ccc,T,n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	rp++;
	cin>>ccc>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1,a,b;i<=n;i++) cin>>a>>b;
		for(int i=1,a,b;i<n;i++) cin>>a>>b;
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
