#include<bits/stdc++.h>
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,l,r) for(int i=(l);i>=(r);i--)
#define fst first
#define scd second
#define lowbit(x) ((x)&(-(x)))
#define gc getchar_unlocked
typedef long long ll;
using namespace std;
const int maxn=5e5+5;
int in,iq;
ll a1[maxn],ax[maxn],sum[maxn],st[2][maxn][22],ans[maxn];
inline ll rd(){
    ll res=0,p=1;
    char c=gc();
    while(c<'0'||c>'9'){
        if(c=='-')p=-1;
        c=gc();
    }
    while(c>='0'&&c<='9'){
        res=(res<<3)+(res<<1)+(c^'0');
        c=gc();
    }
    return res*p;
}
inline ll query(int p,int l,int r){
    int g=__lg(r-l+1);
    return max(st[p][l][g],st[p][r-(1<<g)+1][g]);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int ic=rd(),it=rd();
    while(it--){
        in=rd(),iq=rd();
        rep(i,1,in){
            a1[i]=rd();
            sum[i]=sum[i-1]+a1[i];
            st[0][i][0]=a1[i]-sum[i-1];
            st[1][i][0]=a1[i]+sum[i];
        }
        rep(i,1,in)ax[i]=rd();
        rep(i,0,1){
            rep(j,1,20)rep(k,1,in-(1<<j)+1){
                st[i][k][j]=max(st[i][k][j-1],st[i][k+(1<<j-1)][j-1]);
            }
        }
        rep(tim,1,iq){
            ll ib=rd(),iy=rd(),ir=rd();
            int p=upper_bound(ax+1,ax+in+1,iy)-ax;
            if(p>in){
                ans[tim]=ib;
                continue;
            }
            ir-=ax[p]-iy;
            if(ir<0){
                ans[tim]=ib;
                continue;
            }
            ll l,r;
            bool typ;
            if(ib>=a1[p]){
                ib+=a1[p];
                l=r=p;
                typ=1;
            }
            else{
                if(p==1){
                    ans[tim]=ib;
                    continue;
                }
                ir-=ax[p]-ax[p-1];
                if(ir<0){
                    ans[tim]=ib;
                    continue;
                }
                if(ib>=a1[p-1]){
                    ib+=a1[p-1];
                    l=r=p-1;
                    typ=0;
                }
                else{
                    ans[tim]=ib;
                    continue;
                }
            }
            int cnt=0;
            while(ir>0&&cnt<2){
                // cerr<<l<<' '<<r<<endl;
                if(typ){
                    if(r==in)break;
                    int bl=r+1,br=in,mid;
                    while(bl<=br){
                        mid=(bl+br)>>1;
                        if(ax[mid]-ax[r]<=ir&&query(0,r+1,mid)<=ib-sum[r])bl=mid+1;
                        else br=mid-1;
                    }
                    if(br==r)cnt++;
                    else cnt=0;
                    ir-=ax[br]-ax[r];
                    ib+=sum[br]-sum[r];
                    r=br;
                    typ=0;
                    if(r==in)break;
                    ir-=ax[r+1]-ax[r]+ax[r+1]-ax[l];
                }
                else{
                    if(l==1)break;
                    int bl=1,br=l-1,mid;
                    while(bl<=br){
                        mid=(bl+br)>>1;
                        if(ax[l]-ax[mid]<=ir&&query(1,mid,l-1)<=ib+sum[l-1])br=mid-1;
                        else bl=mid+1;
                    }
                    ir-=ax[l]-ax[bl];
                    ib+=sum[l-1]-sum[bl-1];
                    if(bl==l)cnt++;
                    else cnt=0;
                    l=bl;
                    typ=1;
                    if(l==1)break;
                    ir-=ax[l]-ax[l-1]+ax[r]-ax[l-1];
                }
            }
            ans[tim]=ib;
        }
        rep(i,1,iq){
            // if(it==5)cerr<<ans[i]<<' ';
            printf("%lld%c",ans[i]," \n"[i==iq]);
        }
    }
    return 0;
}