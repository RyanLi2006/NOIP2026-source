#include<bits/stdc++.h>
using namespace std;
#define N 100010
#define ll long long
#define _for(i,u,v) for(int i=(u);i<=(v);++i) 
#define for_(i,u,v) for(int i=(v);i>=(u);--i)
#define me(u,v) memset(u,v,sizeof(u))
int sum[N],cnt=0,pl[N]; int fin[N],sec;
bool fa[N]; int su[N],all=0;
void dfs(int x,int y){
    if(x==cnt+1){
        fin[++sec]=y; return;
    } ll res=1;
    _for(i,0,pl[x]){
        dfs(x+1,res*y);
        res*=sum[x];
    }
}
void check(int n){
    cnt=0; 
    _for(i,1,all){
        if(su[i]*su[i]>n) break;
        if(n%su[i]==0){
            sum[++cnt]=su[i];
            while(n%su[i]==0){
                n/=su[i]; pl[cnt]++;
            } //cout<<sum[cnt]<<" a"<<pl[cnt]<<endl;
        }
    } if(n>1) sum[++cnt]=n,pl[cnt]=1;
}
void solve(){
	int a,b; scanf("%d%d",&a,&b);
    if(a>b) swap(a,b);
    if(a==1){ printf("%d\n",b); return; }
    if(a==b){ printf("%d\n",b); return; }
    if(a<=b-a){
        check(b-a); sec=0;
        dfs(1,1); ll ans=1e9;
        _for(i,1,sec){
        	//cout<<fin[i]<<"a";
            if(ans>fin[i]-a&&fin[i]>=a) ans=fin[i]-a;
        } printf("%lld\n",b+ans); return;
    }  ll kkk=(b-1)/(b-a);
    printf("%lld\n",kkk*(kkk+1)*(b-a));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T,c; scanf("%d%d",&c,&T);
    _for(i,2,N-10){
        if(!fa[i]){
            _for(j,2,(N-10)/i) fa[i*j]=1;
        }
    } _for(i,2,N-10){
        if(!fa[i]) su[++all]=i;
    } 
	while(T--) solve();
	return 0;
}
