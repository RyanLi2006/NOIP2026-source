#include<bits/stdc++.h>
using namespace std;
const int maxn=6e5+10;
const long long inf=1e18+10;
const int M=20;
int c,T,n,q,ll[maxn];
long long a[maxn],p[maxn],f[M+5][maxn],ff[M+5][maxn],pre[maxn],suf[maxn];
void init(){
    ll[1]=0;
    for(int i=2;i<=n+1;i++){
        if((1<<(ll[i-1]+1))<=i) ll[i]=ll[i-1]+1;
        else ll[i]=ll[i-1];
        // cerr<<i<<" "<<ll[i]<<"\n";
    }
    for(int i=0;i<=M;i++){
        for(int j=0;j<=n+1;j++) ff[i][j]=f[i][j]=inf;
    }
}
long long qmn(int l,int r){
    int d=ll[r-l+1];
    long long ret=min(f[d][l],f[d][r-(1<<d)+1]);
    return ret;
}
long long qmn2(int l,int r){
    int d=ll[r-l+1];
    long long ret=min(ff[d][l],ff[d][r-(1<<d)+1]);
    return ret;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        init();
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>p[i];
        // if(T==42203) cerr<<p[1]<<"\n";
        p[n+1]=inf;p[0]=-inf;
        for(int i=1;i<=n;i++){
            f[0][i]=pre[i-1]-a[i];
            pre[i]=pre[i-1]+a[i];
        }
        for(int i=n;i>=1;i--){
            ff[0][i]=suf[i+1]-a[i];
            suf[i]=suf[i+1]+a[i];
        }
        f[0][n+1]=inf;
        for(int i=1;i<=M;i++){
            int d=(1<<(i-1));
            for(int j=1;j<=n+1;j++){
                f[i][j]=min(f[i-1][j],f[i-1][j+d]);
                ff[i][j]=min(ff[i-1][j],ff[i-1][j+d]);
            }
        }
        while(q--){
            long long b,y,t;
            int l,r,op=0;
            cin>>b>>y>>t;
            r=lower_bound(p+1,p+n+1,y)-p;
            l=r-1;
            int flag=0;
            // cerr<<"\n";
            while(1){
                op^=1;
                if(t<=0) break;
                // cerr<<"strenth:"<<b<<" position:"<<y<<" time:"<<t<<" next_l:"<<l<<" next_r:"<<r<<" direction:"<<op<<"\n";
                flag++;
                if(op==1){
                    if(r==n+1) break;
                    int lll=r,rrr=n,g=r-1;
                    while(lll<=rrr){
                        int mid=lll+rrr>>1;
                        if(qmn(r,mid)>=pre[r-1]-b){
                            g=max(g,mid);
                            lll=mid+1;
                        }
                        else rrr=mid-1;
                    }
                    // cerr<<g<<"\n";
                    if(g==r-1){
                        if(flag>=2) break;
                        else{
                            r=g+1;t-=p[g+1]-y;y=p[g+1];
                            continue;
                        }
                    }
                    if(p[g+1]-y>=t){
                        g=upper_bound(p+r,p+g+1,y+t)-p-1;
                        b+=pre[g]-pre[r-1];
                        break;
                    }
                    if(g==r-1){
                        if(flag>=2) break;
                        else continue;
                    }
                    b+=pre[g]-pre[r-1];
                    r=g+1;t-=p[g+1]-y;y=p[g+1];
                    if(r==n+1) break;
                }
                else{
                    if(l==0) break;
                    int lll=1,rrr=l,g=l+1;
                    while(lll<=rrr){
                        int mid=lll+rrr>>1;
                        if(qmn2(mid,l)>=suf[l+1]-b){
                            g=min(g,mid);
                            rrr=mid-1;
                        }
                        else lll=mid+1;
                    }
                    // cerr<<g<<"\n";
                    if(g==l+1){
                        if(flag>=2) break;
                        else continue;
                    }
                    if(y-p[g-1]>=t){
                        g=lower_bound(p+g,p+l+1,y-t)-p;
                        // cerr<<g<<"\n";
                        b+=pre[l]-pre[g-1];
                        break;
                    }
                    if(g==l+1){
                        if(flag>=2) break;
                        else continue;
                    }
                    b+=pre[l]-pre[g-1];
                    l=g-1;t-=y-p[g-1];y=p[g-1];
                    if(l==0) break;
                }
            }
            // cerr<<l<<" "<<r<<"\n";
            cout<<b<<" ";
        }
        // cerr<<ff[1][3]<<"\n";
        cout<<"\n";
    }
    return 0;
}