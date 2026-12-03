#include<iostream>
#include<vector>
#include<map>
#include<cstring>
#include<algorithm>
#include<queue>
#define ll long long
using namespace std;
const int maxn=5e5+5;
int C,T,n,q,y,a[maxn],x[maxn];
ll b,r;
void solve(){
	memset(a,0,sizeof(a));
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	for(int i=1;i<=n;i++){
		scanf("%d",&x[i]);
	}
	while(q--){
		scanf("%lld%d%lld",&b,&y,&r);
		int st_id=lower_bound(x+1,x+n+1,y)-x,now=x[st_id];
		int nid=st_id,mxl=st_id-1,mxr=st_id;
		bool op=1,flg=0;//0向左走，1向右走 
		ll ti=(long long)(x[st_id]-y);
//		cerr<<st_id<<" "<<now<<" "<<endl;
		while(ti<=r){//直接打-->移动 
//			cerr<<now<<" "<<nid<<" "<<b<<" "<<ti<<"\n";
			if(a[nid]==0||nid>n||nid<=0) break;
			if(b>=a[nid]){
				flg=0;
				b+=(long long)a[nid];
				if(op==1){
					nid++;
					ti+=(x[nid]-now);
					now=x[nid];
				}
				else{
					nid--;
					ti+=(now-x[nid]);
					now=x[nid];
				}
			}
			else{
				if(flg==1) break;
				if(op==1){
					mxr=nid;
					nid=mxl;
					ti+=(now-x[nid]);
					now=x[nid];
				}
				else{
					mxl=nid;
					nid=mxr;
					ti+=(x[nid]-now);
					now=x[nid];
				}
				op=!op;
				flg=1;
			}
		}
		printf("%lld ",b);
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		solve();
	} 
	return 0;
}
