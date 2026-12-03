#include<bits/stdc++.h>
using namespace std;
#define int long long
#define psb push_back
#define f(i,l,r) for(int i=l,R##R=r;i<=R##R;++i)
#define g(i,l,r) for(int i=l,R##R=r;i>=R##R;--i)
const int N=210;
int n,q,x,y,a[N],b[N];
vector<int>e[N];
void mian(){
	cin>>n>>q;
	f(i,1,n) cin>>a[i]>>b[i];
	f(i,2,n) cin>>x>>y,e[x].psb(y),e[y].psb(x);
	while(q--){
		cin>>
	}
}
signed main(){
//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0),cout.tie(0);
	int C,T=1; cin>>C>>T; f(i,1,T) mian();
	return 0;
}
