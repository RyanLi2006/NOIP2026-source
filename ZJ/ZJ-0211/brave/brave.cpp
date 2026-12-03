#include <bits/stdc++.h>
#define v1 first 
#define v2 second 
#define sc scanf 
#define pr printf 
#define ll long long 
#define INF 0x3f3f3f3f3f3f3f3fll
#define IINF 0x3f3f3f3f
using namespace std;
bool bll1;
const int N=5e5+5;
int a[N],b[N];
int pos[N][32];
int pos2[N][32];
ll pre[N];
const int LLIM=1e9;
bool bll2;
int main(){
    cerr<<(double)(&bll1-&bll2)/1024/1024<<'\n';
    // for(int i=1; i <= 10; i++)cout <<__lg(i)<<" ";
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int _,t;sc("%d%d",&_,&t);
    int num=0;
    while(t--){
        ++num;
        int n,q;sc("%d%d",&n,&q);
        for(int i=1; i <= n; i++)sc("%d",&a[i]);
        for(int i=1; i <= n; i++)sc("%d",&b[i]);
        // if(num==222){
        //     cerr<<n << " "<< q << "\n";
        //     for(int i=1; i <= n; i++)cerr<<a[i]<<' ';cerr<<'\n';
        //     for(int i=1; i <= n; i++)cerr<<b[i]<<" ";cerr<<'\n';
        // }
        for(int i=1; i <= n; i++)pre[i]=pre[i-1]+a[i];
        for(int i=1; i <= n; i++){
            for(int j=__lg(a[i])+1; j < 31; j++)pos[i][j]=pos[i-1][j];
            for(int j=__lg(a[i]); j >= 0; j--)pos[i][j]=i;
        }
        for(int j=0; j < 31; j++)pos2[n+1][j]=n+1;
        for(int i=n; i >= 1; i--){
            for(int j=__lg(a[i])+1; j < 31; j++)pos2[i][j]=pos2[i+1][j];
            for(int j=__lg(a[i]); j >= 0; j--)pos2[i][j]=i;
        }
        while(q--){
            ll w;
            ll loc;ll lim;
            sc("%lld%lld%lld",&w,&loc,&lim);
            // if(num==222)cerr<<w <<" "<<loc <<" "<<lim <<"\n";
            bool op=1;
            int r=upper_bound(b+1,b+n+1,loc)-b;
            int l=r-1;
            int cnt=0;
            while(1){
                // cout << l <<" "<< r << " "<< w << " "<< loc << " "<< lim << endl;
                // cout << __lg(w)<<" "<< pos2[r][__lg(w)]<<' '<<pos[l][__lg(w)]<<' '<<op<<endl;
                if(cnt>2)break;
                if(op==1&&(r==n+1||w>LLIM||pos2[r][__lg(w)]==n+1)){
                    int pos=upper_bound(b+1,b+n+1,min((ll)IINF,loc+lim))-b-1;
                    pos=max(pos,r-1);
                    w+=pre[pos]-pre[r-1];
                    break;   
                }
                if(op==0&&(l==0||w>LLIM||pos[l][__lg(w)]==0)) {
                    int pos=lower_bound(b+1,b+n+1,max((ll)-IINF,loc-lim))-b;
                    pos=min(pos,l+1);
                    w+=pre[l]-pre[pos-1];
                    break;
                }
                if(op==1){
                    int nxt=pos2[r][__lg(w)];
                    if(b[nxt]-loc>lim){
                        int pos=upper_bound(b+1,b+n+1,loc+lim)-b-1;
                        pos=max(pos,r-1);
                        w+=pre[pos]-pre[r-1];
                        break;
                    }
                    w+=pre[nxt-1]-pre[r-1];
                    lim-=b[nxt]-loc;
                    loc=b[nxt];
                    if(a[nxt]>w){
                        if(r==nxt)++cnt;
                        else cnt=0;
                        r=nxt;op^=1;
                    }
                    else {
                        w+=a[nxt];
                        r=nxt+1;
                        cnt=0;
                    }
                }
                else {
                    int nxt=pos[l][__lg(w)];
                    if(loc-b[nxt]>lim){
                        int pos=lower_bound(b+1,b+n+1,loc-lim)-b;
                        pos=min(pos,l+1);
                        w+=pre[l]-pre[pos-1];
                        break;
                    }
                    w+=pre[l]-pre[nxt];
                    lim-=loc-b[nxt];
                    loc=b[nxt];
                    if(a[nxt]>w){
                        if(l==nxt)++cnt;
                        else cnt=0;
                        l=nxt;
                        op^=1;
                        // ++cnt;
                    }
                    else {
                        w+=a[nxt];
                        l=nxt-1;
                        cnt=0;
                    }
                }
            }
            pr("%lld ",w);
        }
        pr("\n");
    }
    return 0;
}//27 27 27 26 27 28
