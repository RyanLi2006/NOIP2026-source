#include <bits/stdc++.h>
#define OUT(x) ' '<<(#x)<<'='<<(x)<<' '
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int MAXN=500005;
const ll INF=1e18;
ll CASE,T,N,Q,A[MAXN],X[MAXN];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>CASE>>T;
	while(T--){
		cin>>N>>Q;
		for(int i=1;i<=N;i++)
			cin>>A[i];
		
		for(int i=1;i<=N;i++)
			cin>>X[i];
		while(Q--){
			ll lstT,dir=1,at,pos;
			cin>>at>>pos>>lstT;
			ll l,r;
			if(pos<X[1])l=0,r=1;
			else if(pos>X[N])l=N,r=N+1;
			else r=lower_bound(X+1,X+N+1,pos)-(&X[0]),l=r-1;
			if(r>N){
				if(Q==0)cout<<at;
				else cout<<at<<' ';
				continue;
			}
			while(1){
				if(at<A[l]&&at<A[r])break;
				if(dir){
					//nxt=r
					if(r>N)break;
					ll dis=X[r]-pos;
					lstT-=dis,pos=X[r];
					if(lstT<0)break;
					if(at>=A[r]){
						at+=A[r];
						r++;
					}else{
						dir=0;
					}
				}else{
					//nxt=l
					if(l<1)break;
					ll dis=pos-X[l];
					lstT-=dis,pos=X[l];
					if(lstT<0)break;
					if(at>=A[l]){
						at+=A[l];
						l--;
					}else{
						dir=1;
					}
				}
			}
			if(Q==0)cout<<at;
			else cout<<at<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
