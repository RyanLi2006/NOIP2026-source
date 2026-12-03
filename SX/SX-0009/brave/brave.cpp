#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t;
int n,q;
struct mowu{
	int a,x;
}mo[N];
int y;
long long b,r;
int d,pos,nxt;
bool vis[N];
bool cmp(mowu a,mowu b){
	return a.x<b.x;
}
int findnxt(int pos){
	int ans=0;
	int l=1,r=n;
	while(l<=r){
		int mid=(l+r)>>1;
		if(mo[mid].x>pos){
			r=mid-1;
			ans=mid;
		}
		else l=mid+1;
	}
	return ans;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&mo[i].a);
		for(int i=1;i<=n;i++) scanf("%d",&mo[i].x);
		sort(mo+1,mo+1+n,cmp);
		for(int i=1;i<=q;i++){
			for(int j=1;j<=n;j++) vis[j]=false;
			scanf("%lld%d%lld",&b,&y,&r);
			d=1,pos=y;
			nxt=findnxt(pos);
//			printf("nxt: %d\n",nxt);
			if(nxt==0) printf("%lld ",b);
			else{
				int len=abs(pos-mo[nxt].x);
				while(len<=r){
					r-=len,pos=mo[nxt].x;
					int now=nxt;
					if(b>=mo[nxt].a){
						b+=mo[nxt].a;
						vis[nxt]=true;
						nxt+=(d==1)?1:-1;
						len=abs(pos-mo[nxt].x);
					}
					else{
						d^=1;
						nxt+=(d==1)?1:-1;
						len=abs(pos-mo[nxt].x);
					}
//					if(t==99987&&i==1) printf("%lld %lld\n",r,vis[3]);
					while(1<=nxt&&nxt<=n&&vis[nxt]==true&&len<=r){
						r-=len;
						pos=mo[nxt].x;
						nxt+=(d==1)?1:-1;
						len=abs(pos-mo[nxt].x);
					}
					if(nxt<1||n<nxt||len>r||(b<mo[nxt].a&&b<mo[now].a)) break;
				}
				printf("%lld ",b);
			}
		}
		printf("\n");
	}
	return 0;
}
