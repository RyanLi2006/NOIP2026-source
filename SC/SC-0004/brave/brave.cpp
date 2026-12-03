#include<bits/stdc++.h>
using namespace std;

const int maxn=5e5+10;
long long psum[maxn][19],ssum[maxn][19];
int pmx[maxn][19],smx[maxn][19];
int arr[maxn],pos[maxn],_2[maxn];
int n,q;
void init(){
    for(int i=1;i<=n;i++) psum[i][0]=pmx[i][0]=ssum[i][0]=smx[i][0]=arr[i];
    for(int j=1;j<19;j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            psum[i][j]=psum[i][j-1]+psum[i+(1<<(j-1))][j-1];
            pmx[i][j]=max((long long)pmx[i][j-1],pmx[i+(1<<(j-1))][j-1]-psum[i][j-1]);
            // fprintf(stderr,"%d %d %d\n",i,j,pmx[i][j]);
        }
        for(int i=n;i>=(1<<j);i--){
            ssum[i][j]=ssum[i][j-1]+ssum[i-(1<<(j-1))][j-1];
            smx[i][j]=max((long long)smx[i][j-1],smx[i-(1<<(j-1))][j-1]-ssum[i][j-1]);
        }
    }
}

int h[200];
void print(long long res){
    if(res==0){
        putchar('0');
        putchar(' ');
    }else{
        int cnt=0;
        while(res) h[++cnt]=res%10,res/=10;
        for(int i=cnt;i>=1;i--) putchar('0'+h[i]);
        putchar(' ');
    }
}
void solve(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++) scanf("%d",&arr[i]);
    for(int i=1;i<=n;i++) scanf("%d",&pos[i]);
    pos[n+1]=1e9+100,pos[0]=-pos[n+1];
    _2[0]=-1;
    for(int i=1;i<=n;i++) _2[i]=_2[i>>1]+1;
    init();
    long long b,y,ti;
    long long cntq=0;
    for(int i=1;i<=q;i++){
        scanf("%lld%lld%lld",&b,&y,&ti);
        int r=lower_bound(pos+1,pos+1+n,y)-pos,l=r-1;
        bool vis1=false,vis2=false;
        for(int bons=1;bons<=60;bons++){
            cntq++;
            if(bons&1){
                int resr=r;
                ti-=(pos[r]-y),y=pos[r];
                if(ti<0) break;
                for(int j=_2[n+1-r];j>=0;j--){
                    if(r+(1<<j)-1>n) continue;
                    int qwq=(r+(1<<j)-1);
                    if(ti<pos[qwq]-y) continue;
                    if(b>=pmx[r][j]){
                        b+=psum[r][j];
                        ti-=(pos[qwq+1]-y);
                        y=pos[qwq+1],r+=(1<<j);
                    }
                }
                if(r==n+1) break;
                if(ti<0) break;
                vis2=(r==resr);
            }else{
                int resl=l;
                ti-=(y-pos[l]),y=pos[l];
                if(ti<0) break;
                for(int j=_2[l];j>=0;j--){
                    if(l-(1<<j)<0) continue;
                    int qwq=(l-(1<<j)+1);
                    if(ti<y-pos[qwq]) continue;
                    if(b>=smx[l][j]){
                        b+=ssum[l][j];
                        ti-=(y-pos[qwq-1]);
                        y=pos[qwq-1],l-=(1<<j);
                        if(ti<0) break;
                    }
                }
                if(l==0) break;
                if(ti<0) break;
                vis1=(l==resl);
            }
            if(vis1&&vis2) break;
        }
        print(b);
    }
    // fprintf(stderr,"%d\n",cntq);
    printf("\n");
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--){
        solve();
    }
}