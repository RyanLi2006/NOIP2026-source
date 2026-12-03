#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q,a[500010],x[500010],b,y,rest,l,r;
long long jumpl[500010][21],jumpr[500010][21];
long long sum[500010],pow2[21];
void reset_jump(){
    for(int i=1;i<=n;i++)
        for(int j=0;j<=21;j++)
            jumpl[i][j]=jumpr[i][j]=-1;//can't jump over so many items
}
long long find(long long pos){
    if(pos<x[1])return 0;
    if(pos>x[n])return n;
    long long L=1,R=n-1,Mid;
    while(L<=R){
        Mid=(L+R)/2;
        if(x[Mid]<pos and pos<x[Mid+1])return Mid;
        if(pos<x[Mid])R=Mid-1;
        else L=Mid+1;
    }
    return -1;
}
bool check(int j,int d){
    if(d==1)return rest>=x[r+pow2[j]-1]-y and b>=jumpr[r][j];
    else return rest>=y-x[l-pow2[j]+1] and b>=jumpl[l][j];
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    pow2[0]=1;
    for(int i=1;i<=20;i++)
        pow2[i]=pow2[i-1]*2;
    while(T--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)
            scanf("%lld",&a[i]);
        for(int i=1;i<=n;i++)
            scanf("%lld",&x[i]);
        for(int i=1;i<=n;i++)
            sum[i]=sum[i-1]+a[i];
        reset_jump();
        for(int i=1;i<=n;i++)
            jumpr[i][0]=a[i];
        for(int j=1;j<=20;j++)
            for(int i=1;i<=n;i++)
                if(pow2[j]<=n-i+1)
                    jumpr[i][j]=max(jumpr[i][j-1],jumpr[i+pow2[j-1]][j-1]-(sum[i+pow2[j-1]-1]-sum[i-1]));
        for(int i=1;i<=n;i++)
            jumpl[i][0]=a[i];
        for(int j=1;j<=20;j++)
            for(int i=1;i<=n;i++)
                if(pow2[j]<=i)
                    jumpl[i][j]=max(jumpl[i][j-1],jumpl[i-pow2[j-1]][j-1]-(sum[i]-sum[i-pow2[j-1]]));
        for(int k=1;k<=q;k++){
            scanf("%lld%lld%lld",&b,&y,&rest);
            l=find(y);r=l+1;
            bool flag_l,flag_r;
            while(true){//jump(right),then jump(left),check
                flag_l=flag_r=0;
                for(int j=20;j>=0;j--)
                    if(r+pow2[j]<=n+1 and check(j,1)==true){
                        b+=sum[r+pow2[j]-1]-sum[r-1];
                        rest-=x[r+pow2[j]-1]-y;
                        y=x[r+pow2[j]-1];
                        //---------------
                        r+=pow2[j];
                        flag_r=1;
                    }
                if(r==n+1)break;
                //-------------
                rest-=x[r]-y;
                y=x[r];
                if(rest<=0)break;
                //-------------
                //-----------------------------------------
                for(int j=20;j>=0;j--)
                    if(l-pow2[j]>=0 and check(j,-1)==true){
                        b+=sum[l]-sum[l-pow2[j]];
                        rest-=y-x[l-pow2[j]+1];
                        y=x[l-pow2[j]+1];
                        //---------------
                        l-=pow2[j];
                        flag_l=1;
                    }
                if(l==0)break;
                //-------------
                rest-=y-x[l];
                y=x[l];
                if(rest<=0)break;
                //-------------
                if(flag_l==0 and flag_r==0)break;
            }
            if(k<q)printf("%lld ",b);
            else printf("%lld",b);
        }
        printf("\n");
    }
    return 0;
}
