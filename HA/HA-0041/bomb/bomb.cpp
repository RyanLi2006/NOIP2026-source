#include <iostream> 
#include <cstdio>
#include <algorithm>
#include <cstring> 
#include <string> 
#define mems(x,v)  memset(x,v,sizeof(x))
#define fileio(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout)
using namespace std;
namespace BaoTx{
	using ll=long long;
	const int N=2e5+5;
	ll a[N],b[N];
	ll d[N];
	void main(){
		int c,t;
		cin>>c>>t;
		while(t--){
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
			for(int i=1;i<=n-1;i++){
				int u,v;
				cin>>u>>v;
			}
			d[n]=min(a[n],b[n]);
			d[n-1]=min(a[n-1]+d[n],b[n-1]);
			int mx1=max(d[n-1],d[n]);
			int mx2=min(d[n-1],d[n]);
			for(int i=n-2;i>=1;i--){
				d[i]=min(a[i]+mx1+mx2,b[i]);
				if(d[i]>mx1){
					mx2=mx1;
					mx1=d[i];
				}else if(d[i]>mx2){
					mx2=d[i];
				}
			}
			while(q--){
				int w,r;
				cin>>w>>r;
				cout<<d[n-w-1]<<" ";
			}
			cout<<"\n";
		}
	}
} 
int main(){
	fileio(bomb);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	BaoTx::main();
	return 0;
}