#include <cstdio>
#include <algorithm>
#include <bitset>
#define log(fmt,...) fprintf(stderr,fmt,##__VA_ARGS__)
#define N 600001
int all[N],pl[N];
void solve(){
    int n,q,y;
    long long b,r;
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++){
	scanf("%d",all+i);
    }
    for(int i=1;i<=n;i++){
	scanf("%d",pl+i);
    }
    while(q--){
	scanf("%lld%d%lld",&b,&y,&r);
	int R=std::upper_bound(pl+1,pl+1+n,y)-pl;
	int L=R-1;
	int flg=1,head=R;
	while(1){
	    if(head==0||head==n+1) break;
	    r-=std::abs(pl[head]-y);
	    // log("head to %d\n",x);
	    if(r<0) break;
	    y=pl[head];
	    if(all[head]>b){
	        flg=-flg;
		head=flg==1?R:L;
		if(all[head]>b) break;
	    }else{
	        if(flg==1) b+=all[R++];
		else b+=all[L--];
		head=flg==1?R:L;
	    }
	}
	printf("%lld",b);
	printf("%c",q?' ':'\n'); 
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
	solve();
    }
}
