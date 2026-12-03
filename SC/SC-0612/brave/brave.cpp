#include<bits/stdc++.h>
using namespace std;
int t,n,c,q;
long long a[500010],x[500010],y,b,lt;
long long tma[500010][20],tmb[500010][20],suma[500010][20],sumb[500010][20];
void slove(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
    for(int i=1;i<=n;i++)tma[0][i]=suma[0][i]=tmb[0][i]=sumb[0][i]=a[i];
    for(int i=1;i<=19;i++){
        for(int j=1;j<=n;j++){
            tma[i][j]=max(tma[i-1][j],((j+(1<<(i-1)))<=n?tma[i-1][j+(1<<(i-1))]-suma[i-1][j]:0));
            tmb[i][j]=max(tmb[i-1][j],((j-(1<<(i-1)))>=1?tmb[i-1][j-(1<<(i-1))]-sumb[i-1][j]:0));
            suma[i][j]=suma[i-1][j]+(j+(1<<(i-1))<=n?suma[i-1][j+(1<<(i-1))]:0);
            sumb[i][j]=sumb[i-1][j]+(j-(1<<(i-1))>=1?sumb[i-1][j-(1<<(i-1))]:0);
        }
    }
    while(q--){
        scanf("%lld%lld%lld",&b,&y,&lt);
        int l=1,r=n,mid,ans=0;
        while(l<=r){
            mid=l+r>>1;
            if(x[mid]<y){
                ans=mid;
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
        l=ans;
        r=ans+1;
        lt-=x[r]-y;
        bool fs=1;
        while(1){
            if(r==n+1||lt<0)break;
            int f=19;
            bool t1=0;
            while(f>=0){
                int h=min(n,r+(1<<f)-1);
                long long g=x[h]-x[r];
                if(g<=lt&&b>=tma[f][r]){
                    b+=suma[f][r];
                    lt-=g;
                    lt-=x[h+1]-x[h];
                    r=h+1;
                    t1=1;
                }
                f--;
                if(r==n+1||lt<0)break;
            }
            if(r==n+1||lt<0)break;
            if(l==0||lt<0)break;
            if(t1){
                fs=1;
            }else if(!fs){
                break;
            }else
                fs=0;
            lt-=x[r]-x[l];
            if(lt<0)break;
            f=19,t1=0;
            while(f>=0){
                int h=max(1,l-(1<<f)+1);
                long long g=x[l]-x[h];
                if(g<=lt&&b>=tmb[f][l]){
                    b+=sumb[f][l];
                    lt-=g;
                    lt-=x[h]-x[h-1];
                    l=h-1;
                    t1=1;
                }
                f--;
                if(l==0||lt<0)break;
            }
            if(l==0||lt<0)break;
            if(t1){
                fs=1;
            }else if(!fs){
                break;
            }else
                fs=0;
            if(r==n+1||lt<0)break;
            if(l==0||lt<0)break;
            lt-=x[r]-x[l];
            if(r==n+1||lt<0)break;
            if(l==0||lt<0)break;
        }
        printf("%lld ",b);
    }
    printf("\n");
}
void slove2(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
    while(q--){
        scanf("%lld%lld%lld",&b,&y,&lt);
        int l=1,r=n,mid,ans=0;
        while(l<=r){
            mid=l+r>>1;
            if(x[mid]<y){
                ans=mid;
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
        l=ans;
        r=ans+1;
        lt-=x[r]-y;
        bool fs=1;
        int now=r;
        int lian=0;
        while(1){
            // cout<<lt<<'\n';
            if(now>n||now<1||lian==2||lt<0)break;
            if(b<a[now]){
                lian++;
                if(now==r){
                    now=l;
                }else{
                    now=r;
                }
                lt-=x[r]-x[l];
            }else{
                lian=0;
                b+=a[now];
                if(now==l){
                    lt-=x[l]-x[l-1];
                    now--;
                    l--;
                }else{
                    lt-=x[r+1]-x[r];
                    now++;
                    r++;
                }
            }
        }
        printf("%lld ",b);
    }
    printf("\n");
}
void slove3(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
    for(int i=1;i<=n;i++)tma[0][i]=suma[0][i]=tmb[0][i]=sumb[0][i]=a[i];
    for(int i=1;i<=19;i++){
        for(int j=1;j<=n;j++){
            tma[i][j]=max(tma[i-1][j],((j+(1<<(i-1)))<=n?tma[i-1][j+(1<<(i-1))]-suma[i-1][j]:0));
            tmb[i][j]=max(tmb[i-1][j],((j-(1<<(i-1)))>=1?tmb[i-1][j-(1<<(i-1))]-sumb[i-1][j]:0));
            suma[i][j]=suma[i-1][j]+(j+(1<<(i-1))<=n?suma[i-1][j+(1<<(i-1))]:0);
            sumb[i][j]=sumb[i-1][j]+(j-(1<<(i-1))>=1?sumb[i-1][j-(1<<(i-1))]:0);
        }
    }
    while(q--){
        scanf("%lld%lld%lld",&b,&y,&lt);
        lt-=x[1]-y;
        if(lt<0)
        printf("%lld ",b);
        else{
            int r=1;
            int f=19;
            while(f>=0){
                int h=min(n,r+(1<<f)-1);
                long long g=x[h]-x[r];
                if(g<=lt&&b>=tma[f][r]){
                    b+=suma[f][r];
                    lt-=g;
                    lt-=x[h+1]-x[h];
                    r=h+1;
                }
                f--;
                if(r==n+1||lt<0)break;
            }
        printf("%lld ",b);
        }
    }
    printf("\n");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d",&c);
    scanf("%d",&t);
    if(c>9&&c<15||c>17)
    while(t--){
        slove();
    }
    else if(c<9)
    while(t--){
        slove2();
    }
    else
    while(t--){
        slove3();
    }
}