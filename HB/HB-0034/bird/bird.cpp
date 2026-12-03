#include <cstdio>
#include <algorithm>
#include <utility>
int req[100001],orig[100001],vis[100001];
std::pair<int,int> seq[100001];
int n,p;
#define mod 1000000007
int pow(int x,int y){
    int res=1;
    for(int i=30;~i;i--){
	res=(1ll*res*res)%mod;
	if(y&(1<<i)) res=(1ll*res*x)%mod;
    }
    return res;
}
long long dfs(int lst){
    if(lst==n){
	// for(int i=1;i<=n;i++){
	//     printf("%d ",req[i]);
	// }printf("\n");
	int tp=0;
	for(int i=1;i<=n;i++) vis[i]=0;
	for(int i=1;i<=n;i++){
	    if(vis[i]) continue;
	    if(req[i]==i){
		vis[i]=1;
		seq[tp++]=std::make_pair(i,i+1);
		continue;
	    }
	    if(req[i]==0) continue;
	    int tmp=i;
	    int L,M,R,flg=1;
	    if(req[tmp]<tmp) L=1,M=req[tmp],R=tmp;
	    else L=tmp+1,R=n+1,M=req[tmp];
	    tmp=req[tmp];
	    while(req[tmp]!=M){
		// printf("[%d,%d) %d\n",L,R,M);
		if(req[tmp]>=R||req[tmp]<L){
		    flg=0;
		    break;
		}
		if(req[tmp]>M){
		    L=tmp+1;
		}else{
		    R=tmp;
		}
		tmp=req[tmp];
		M=tmp;
	    }
	    if(!flg) continue;
	    if(req[i]<i) seq[tp++]=std::make_pair(req[i],i+1);
	    else seq[tp++]=std::make_pair(i,req[i]+1);
	    tmp=i;
	    while(1){
		// printf("1");
		vis[tmp]=1;
		tmp=req[tmp];
		if(req[tmp]==tmp) break;
	    }
	}
	// for(int i=1;i<=n;i++){
	//     printf("%d ",vis[i]);
	// }printf("\n");
	int flg=1;int tp2=0,sum=0;
	std::sort(seq,seq+tp);
	for(int i=1;i<=n;i++){
	    sum+=req[i];
	    if(flg==0) break;
	    if(vis[i]) continue;
	    if(req[i]!=orig[i]){
		flg=0;
		break;
	    }
	    for(;tp2<tp;tp2++){
		if(seq[tp2].first<=i&&i<seq[tp2].second){
		    flg=0;
		    break;
		}
		if(seq[tp2].first>i) continue;
		break;
	    }
	}
	if(flg) return pow(p,sum);
	return 0;
    }
    long long tot=0ll;
    for(int i=0;i<=n;i++){
	req[lst+1]=i;
	tot=(tot+dfs(lst+1))%mod;
    }
    return tot;
}
void solve(){
    scanf("%d%d",&n,&p);
    for(int i=1;i<=n;i++){
	scanf("%d",&orig[i]);
    }
    printf("%lld\n",dfs(0));
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
	solve();
    }
}

