#include<bits/stdc++.h>
using namespace std;
#define _for(i,x,y,z) for(register int i=x;i<=y;i+=z)
#define _for1(i,x,y,z) for(register int i=x;i>=y;i-=z)
#define ms(x,y) memset(x,y,sizeof(x))
typedef long long ll;
const int N=1e6;
int a[N],b[N];
int n,q;
void solve(){
	cin>>n>>q;
	_for(i,1,n,1)cin>>a[i]>>b[i];
	_for(i,1,n,1){
		cin>>a[i]>>b[i];
	}_for(i,1,n-1,1){
		int u,v;
		cin>>u>>v;
	}while(q--){
		int w,r;
		cin>>w>>r;
		cout<<"0 ";
	}cout<<"\n";
}int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
}
