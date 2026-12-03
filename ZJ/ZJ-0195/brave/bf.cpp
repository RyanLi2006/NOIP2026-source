#include<bits/stdc++.h>
using namespace std;
using i64=long long;
constexpr int N=5e5+10;

int n,q;
i64 x[N],a[N];

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i)cin>>a[i];
	for(int i=1;i<=n;++i)cin>>x[i];
	x[0]=-1e18,x[n+1]=1e18;
	for(i64 atk,pos,tim;q;--q){
		cin>>atk>>pos>>tim;
		int idx=upper_bound(x,x+n+2,pos)-x;
		int L=idx,R=idx-1;
		while(true){
			tim-=(x[R+1]-pos),pos=x[R+1];
			if(tim<0)break;
			// go right
			bool okr=0;
			while(atk>=a[R+1]&&tim>=0){
				atk+=a[++R],okr=1,tim-=(x[R+1]-pos),pos=x[R+1];
			}
			if(tim<0)break;
			tim-=(pos-x[L-1]),pos=x[L-1];
			if(tim<0)break;
			// go left
			bool okl=0;
			while(atk>=a[L-1]&&tim>=0){
				atk+=a[--L],okl=1,tim-=(pos-x[L-1]),pos=x[L-1];
			}
			if(tim<0)break;
			if(!okl&&!okr)break;
		}
		cout<<atk<<" ";
	}
	cout<<"\n";
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T;for(cin>>c>>T;T;--T)solve();
	return 0;
}