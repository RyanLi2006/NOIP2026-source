#include <algorithm>
#include <iostream>
#include <bitset>
using namespace std;
using LL=long long;
const int N=5e5+10;

LL C,T;
LL n,q;
LL b,y,r;
LL ip[N],val[N];
bool vis[N],mst[N];
LL qpow(LL x,LL y,LL M){
	LL res=1;
	while(y){
		if(y&1) res=res*x%M;
		x=x*x%M;
		y>>=1;
	}
	return res;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>val[i];
		}
		for(int i=1;i<=n;i++){
			cin>>ip[i];
		}
		while(q--){
			cin>>b>>y>>r;
			LL st=lower_bound(ip+1,ip+n+1,y)-ip;
			LL now=st,flg=1;
			r-=abs(ip[st]-y);
			while(r>=0 && now>=1 && now<=n){
				if(vis[now] && !mst[now]) break;
				vis[now]=true;
				if(mst[now]){
					now+=flg;
					r-=abs(ip[now]-ip[now+flg]);
					continue;
				}
				if(b<val[now]) flg=-flg;
				else{
					b+=val[now];
					mst[now]=true;
				}
				r-=abs(ip[now]-ip[now+flg]);
				now+=flg;
			}
			cout<<b<<" ";
			for(int i=1;i<=n;i++){
				vis[i]=mst[i]=false;
			}
		}
		cout<<"\n";
	}
	return 0;
}
//freeopen()
//freeopen()
//freeopen()
//freeopen()
//freeopen("brave1.in","w",stdout);
//freeopen("brave1.out","r",stdin)
