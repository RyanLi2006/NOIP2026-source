#include<bits/stdc++.h>
using namespace std;
long long atta[500009],pos[500009],att[500009],visit[500009];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	int x,t;
	cin>>x>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		memset(atta,0,sizeof(atta));
		memset(pos,0,sizeof(pos));
		for(int i=1;i<=n;i++) cin>>atta[i];
		for(int i=1;i<=n;i++) cin>>pos[i];
		for(int i=1;i<=m;i++){
			long long b,y,r;//b是攻击力，y是坐标，r是时间 
			cin>>b>>y>>r;
			int nxt=0;
			for(int j=1;j<=n;j++){
				if(pos[j]>=y){
					nxt=j;
					break;
				}
			}
			int way=1;
			for(int j=1;j<=n;j++){
				att[j]=atta[j];
				visit[j]=-1;
			}
			while(1){
				if(nxt<1||nxt>n) break;
				r-=abs(y-pos[nxt]);
				y=pos[nxt];
				if(r<0) break;
				if(att[nxt]==-10009){
					nxt+=way;
					continue;
				}
				if(visit[nxt]==b) break;
				visit[nxt]=b;
				if(b>=att[nxt]){
					b+=att[nxt];
					att[nxt]=-10009;
				}
				else way=-way;
				nxt+=way;
			}
			cout<<b<<" ";
		}
		
		cout<<endl;
	}
	return 0;
} 
