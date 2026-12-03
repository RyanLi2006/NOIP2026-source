#include<bits/stdc++.h>
using namespace std;
#define open(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
const int maxn=5e5+5,N=5e5;
typedef long long ll;
int n,Q,T,testid;int atk[maxn],pos[maxn];
ll sum[maxn],frt[20][maxn],bck[20][maxn],lg[maxn];
inline ll qryfrt(int l,int r){int t=lg[r-l+1];return max(frt[t][l],frt[t][r-(1<<t)+1]);}
inline ll qrybck(int l,int r){int t=lg[r-l+1];return max(bck[t][l],bck[t][r-(1<<t)+1]);}
int main(){open(brave);
    lg[1]=0;for(int i=2;i<=N;i++)lg[i]=lg[i>>1]+1;
    for(scanf("%d%d",&testid,&T);T--;){
        scanf("%d%d",&n,&Q);for(int i=1;i<=n;i++)scanf("%d",&atk[i]),sum[i]=sum[i-1]+atk[i];
        for(int i=1;i<=n;i++)scanf("%d",&pos[i]),frt[0][i]=atk[i]+sum[i],bck[0][i]=atk[i]-sum[i-1];
        for(int j=1;j<=19;j++)for(int i=1;i+(1<<j)-1<=n;i++)
            frt[j][i]=max(frt[j-1][i],frt[j-1][i+(1<<j-1)]),bck[j][i]=max(bck[j-1][i],bck[j-1][i+(1<<j-1)]);
        for(int _=1,cur;_<=Q;_++){
            ll val,tim;scanf("%lld%d%lld",&val,&cur,&tim);
            for(int R=upper_bound(pos+1,pos+n+1,cur)-pos,L=R-1,w=0;(L>0||R<=n)&&tim>=0;){
                if(L>0&&val<atk[L]&&R<=n&&val<atk[R])break;
                if(w==0){
                    if(R>n||pos[R]-cur>tim)break;
                    int nxt=R-1;for(int l=R,r=n;l<=r;){
                        int mid=(l+r)>>1;
                        if(pos[mid]-cur>tim||val-sum[R-1]<qrybck(R,mid))r=mid-1;
                        else nxt=mid,l=mid+1;
                    }if(nxt<R)tim-=pos[R]-cur,cur=pos[R],w^=1;
                    else{val+=sum[nxt]-sum[R-1],w^=1,R=nxt+1;if(nxt==n)break;else tim-=pos[nxt+1]-cur,cur=pos[nxt+1];}
                }else{
                    if(L==0||cur-pos[L]>tim)break;
                    int nxt=L+1;for(int l=1,r=L;l<=r;){
                        int mid=(l+r)>>1;
                        if(cur-pos[mid]>tim||val+sum[L]<qryfrt(mid,L))l=mid+1;
                        else nxt=mid,r=mid-1;
                    }if(nxt>L)tim-=cur-pos[L],cur=pos[L],w^=1;
                    else{val+=sum[L]-sum[nxt-1],w^=1,L=nxt-1;if(nxt==1)break;else tim-=cur-pos[nxt-1],cur=pos[nxt-1];}
                }
            }printf("%lld%c",val," \n"[_==Q]);
        }
    }
    return 0;
}