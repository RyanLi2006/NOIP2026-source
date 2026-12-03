#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int C,T,n,q;
int a[N],s1[N],s2[N],f[N],g[N],x[N],lg[N],st[N][30][2];
void getST(){
    for(int i=1;i<=n;i++) st[i][0][0]=f[i],st[i][0][1]=g[i];
    for(int len=1;len<=lg[n];len++){
        for(int i=1;i<=n;i++){
            int j=i+(1<<len)-1;
            if(j>n) break;
            st[i][len][0]=max(st[i][len-1][0],st[i+(1<<len-1)][len-1][0]);
            st[i][len][1]=max(st[i][len-1][1],st[i+(1<<len-1)][len-1][1]);
        }
    }
}
int query(int l,int r,int op){
    int len=lg[r-l+1];
    return max(st[l][len][op],st[r-(1<<len)+1][len][op]);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(int i=2;i<=N-5;i++) lg[i]=lg[i>>1]+1;
    scanf("%lld%lld",&C,&T);
    while(T--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            s1[i]=s1[i-1]+a[i];
        }
        for(int i=n;i>=1;i--) s2[i]=s2[i+1]+a[i];
        for(int i=1;i<=n;i++) f[i]=a[i]-s1[i-1];
        for(int i=n;i>=1;i--) g[i]=a[i]-s2[i+1];
        for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
        getST();
        for(int i=1,b,y,ti;i<=q;i++){
            scanf("%lld%lld%lld",&b,&y,&ti);
            int s=lower_bound(x+1,x+n+1,y)-x;
            int lt=lower_bound(x+1,x+s+1,y-ti)-x;
            int L=s-1,R=s,tim=0,op=0,cnt=0;
            while(1<=L&&op==1||R<=n&&op==0){
                if(op==0){
                    int rt=upper_bound(x+s,x+n+1,y+ti)-x-1;
                    int l=R,r=rt,res=R-1;
                    while(l<=r){
                        int mid=l+r>>1;
                        if(query(R,mid,0)<=b-s1[R-1]){
                            res=mid;
                            l=mid+1;
                        }else r=mid-1;
                    }
                    b+=s1[res]-s1[R-1];
                    if(res==rt) break;
                    if(res>=s) ti-=2*(x[res+1]-y)-(x[res]-y);
                    else ti-=2*(x[res+1]-y);
                    if(ti<=0) break;
                    if(res==R-1) cnt++;
                    else cnt=0;
                    R=res+1;
                    op=1;
                }else{
                    int lt=lower_bound(x+1,x+s+1,y-ti)-x;
                    int l=lt,r=L,res=L+1;
                    while(l<=r){
                        int mid=l+r>>1;
                        if(query(mid,L,1)<=b-s2[L+1]){
                            res=mid;
                            r=mid-1;
                        }else l=mid+1;
                    }
                    b+=s2[res]-s2[L+1];
                    if(res==lt) break;
                    if(res>=s) ti-=2*(y-x[res-1])-(y-x[res]);
                    else ti-=2*(y-x[res-1]);
                    if(ti<=0) break;
                    if(res==L+1) cnt++;
                    else cnt=0;
                    L=res-1;
                    op=0;
                }
                if(cnt==2) break;
            }
            printf("%lld ",b);
        }
        putchar('\n');
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
