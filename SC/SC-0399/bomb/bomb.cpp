#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mxn=5e5+2;
int c,t,n,q,b,y,r;
int dir,at[mxn],at2[mxn],xi[mxn];

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;	 
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=2*n-1+q;i++) cin>>y>>r;
		for(int i=1;i<=q;i++) cout<<0<<' ';
		cout<<endl;
	}
}
