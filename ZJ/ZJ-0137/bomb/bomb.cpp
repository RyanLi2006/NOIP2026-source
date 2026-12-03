#include <bits/stdc++.h>
#define int long long
#define pr pair<int,int>
#define fr first
#define sd second
using namespace std;
namespace l_mid_r{
	const int N=2e5+5;
	int sid,T,n,q,lx[N],rx[N];
	pr a[N];
	vector<int> t[N];
	int main(){
		scanf("%lld%lld",&sid,&T);
		while(T--){
			scanf("%lld%lld",&n,&q);
			for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i].fr,&a[i].sd);
			for(int i=1,u,v;i<n;i++){
				scanf("%lld%lld",&u,&v);
				t[u].push_back(v);
				t[v].push_back(u);
			}
			
		}
		return 0;
	}
}
signed main(){return l_mid_r::main();}
