#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int MAXN=5e5+10,MAXQ=5e5+10;
int N,Q;
LL a[MAXN],x[MAXN];
struct Qs{
	LL b,y,r;
	int id;
}ch[MAXQ];
bitset<MAXN>vis;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>N>>Q;
		for(int i=1;i<=N;++i){
			cin>>a[i];
		}
		for(int i=1;i<=N;++i){
			cin>>x[i];
		}
		for(int j=1;j<=Q;++j){
			vis.reset();
			LL b,y,r;
			cin>>b>>y>>r;
			ch[j]={b,y,r,j};
			int i;
			LL now=b,nowpos=y,left=r;
			bool notime=0;
			LL lastb=0;
			while(lastb!=now){
				bool faill=0,failr=0;
				lastb=now;
				for(i=upper_bound(x+1,x+1+N,nowpos)-x;i<=N;++i){
					if(vis[i])continue;
					if(left<x[i]-nowpos){notime=1;break;}
					left-=x[i]-nowpos,nowpos=x[i];
					if(now<a[i]){failr=1;break;}
					now+=a[i],vis[i]=1;
				}
				if(i>N)break;
				if(notime)break;
				if(failr){
					for(i-=1;i>=1;--i){
						if(vis[i])continue;
						if(left<nowpos-x[i]){notime=1;break;}
						left-=nowpos-x[i],nowpos=x[i];
						if(now<a[i]){faill=1;break;}
						now+=a[i],vis[i]=1;
					}
				}
				if(i<1)break;
				if(notime)break;
			}
			cout<<now<<' ';
		}
		cout<<'\n';
	}
	
	
	return 0;
}
