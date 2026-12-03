#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,N,Q,a[200005],x[200005],b[200005],y[200005],r[200005],zb[2005];bool isA,isC,isD;
void dfs(int i,int nw,int fx,int step){
	if(step==r[i]+1)return;
	if(zb[nw+1000]==0)dfs(i,nw+fx,fx,step+1);
	else{
		if(b[i]>=a[zb[nw+1000]]){
			b[i]+=a[zb[nw+1000]];dfs(i,nw+fx,fx,step+1);
		}else{
			dfs(i,nw-fx,-fx,step+1);
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>N>>Q;isA=1,isD=1,isC=1;
		for(int i=1;i<=N;i++){
			cin>>a[i];
		}
		for(int i=1;i<=N;i++){
			cin>>x[i];
		}
		for(int i=1;i<=Q;i++){
			cin>>b[i]>>y[i]>>r[i];
			if(r[i]>1000)isA=0;
			if(y[i]>x[1])isC=0;
			if(i>1&&y[i]!=y[i-1])isD=0;
		}
		if(isA){
			for(int i=1;i<=N;i++){
				if(abs(x[i])<=1000){
					zb[x[i]+1000]=i;
				}
			}
			for(int i=1;i<=Q;i++){
				dfs(i,y[i],1,0);
				cout<<b[i]<<" ";
			}cout<<endl;
		}
//		else if(isC){
//			for(int i=1;i<=Q;i++){
//				r[i]-=x[1]-y[i];
//				
//			}
//		}
	}
	return 0;
}
