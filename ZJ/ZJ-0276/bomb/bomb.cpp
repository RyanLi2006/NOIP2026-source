#include <bits/stdc++.h>
#define sca scanf
#define pri printf
#define ll long long
#define vec vector
using namespace std;
const int N=4e5+10;
int n,q;
int a[N],b[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	sca("%d%d",&c,&t);
	while(t--){
		sca("%d%d",&n,&q);
		int ans=INT_MAX;
		for(int i=1;i<=n;i++){
			sca("%d%d",&a[i],&b[i]);
			ans=min(ans,a[i]);
		}
		for(int i=1,u,v;i<n;i++)sca("%d%d",&u,&v);
		for(ll i=1,w,r;i<=q;i++){
			sca("%lld%lld",&w,&r);
			pri("%d\n",ans);
		}
	}
	return 0;
}
/*


*/
