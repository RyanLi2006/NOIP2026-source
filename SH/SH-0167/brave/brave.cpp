#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+9;
const int INF=0x3f3f3f3f3f3f3f3f;
int c,t;
int n,q,a[N],x[N],e[N],vst[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i]; x[n+1]=INF; x[0]=-INF;
	for(int i=1;i<=q;i++){
		for(int j=1;j<=n;j++) e[j]=1,vst[j]=-1;//是否存在 
		int b,y,rt; cin>>b>>y>>rt;//攻击力，开始坐标，挑战时长 
		int dir=1; int pos=0;//当前在哪里 
		for(int j=1;j<=n;j++){
			if(x[j]<y) pos=j;//找到开始地方左边的位置 
		}
		if(abs(x[pos+1]-y)>rt){
			cout<<b<<" ";
			continue;
		}
		rt-=abs(x[pos+1]-y);
		if(b>=a[pos+1]){
			e[pos+1]=0;
			b+=a[pos+1];
		}
		else vst[pos]=b,dir=1-dir;
		pos=pos+1; y=x[pos];
		while(rt>0){
			int nxt=0;
			if(dir==1) nxt=pos+1;
			else nxt=pos-1;
			int dist=abs(x[nxt]-x[pos]);
			if(dist>rt) break;
			else{
				rt-=dist;
				if(e[nxt]==0) pos=nxt;
				else{
					if(b>=a[nxt]){
						e[nxt]=0;
						b+=a[nxt];
					}
					else{
						if(vst[pos]==b) break;
						else vst[pos]=b;
						dir=1-dir;
					}
					pos=nxt; y=x[pos];
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
