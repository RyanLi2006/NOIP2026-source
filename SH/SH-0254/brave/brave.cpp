#include<bits/stdc++.h>
using namespace std;
struct monst{
	int a,x;
}mon[500005];
int vis[500005];
int main(){
	cin.tie(0);
	ios::sync_with_stdio(0); 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int rnd=1;rnd<=t;rnd++){
		int n,q,y;
		long long b,r;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>mon[i].a;
		for(int i=1;i<=n;i++) cin>>mon[i].x;
		for(int i=1;i<=q;i++){
			memset(vis,0,sizeof(vis));
			cin>>b>>y>>r;
			int L=1,R=n,M=(L+R)/2;
			while(L<R){
				if(mon[M].x<y) L=M+1;
				else if(mon[M].x>y) R=M;
				M=(L+R)/2;
			}
			int nxt=L;
			if(mon[nxt].x<y){
				cout<<b<<' ';
				continue;
			}
			bool inv=0,dlp=0;
			while(r>0){
				int d;
				if(!inv) d=mon[nxt].x-y;
				else d=y-mon[nxt].x;
				y=mon[nxt].x;
				if(r<d) break;
				r-=d;
				vis[nxt]=b;
				if(b>=mon[nxt].a){
					b+=mon[nxt].a;
				}
				else{
					inv=!inv;
				}
				do{
					nxt+=1-2*int(inv);
					if(b==vis[nxt]){
						dlp=1;
						break;
					}
					if(b<mon[nxt].a) break;
				}
				while(vis[nxt]);
				if(dlp||inv==0&&nxt>n||inv==1&&nxt<1){
					break;
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
