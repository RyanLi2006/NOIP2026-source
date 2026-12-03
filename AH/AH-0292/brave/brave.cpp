#include<bits/stdc++.h>
using namespace std;
long long read(){
    long long x=0;
    int f=1;
    char c=getchar();
    while((c<'0'||c>'9')&&c!='-')c=getchar();
    if(c=='-'){
        f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=(x<<1)+(x<<3)+c-48;
        c=getchar();
    }
    return x*f;
}
int T;
vector<int>t1[500005],t2[500005];
long long n,q,a[500005],X[500005],sum[500005];
int getpos(long long t){
    if(t>X[n])return n+1;
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)/2;
        if(t<=X[mid])r=mid;
        else l=mid+1;
    }
    return l;
}
int main(){
//    system("diff brave.out brave10.ans");
//    return 0;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read();
    T=read();
    while(T--){
        n=read();
        q=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
            sum[i]=a[i]+sum[i-1];
        }
        for(int i=1;i<=n;i++){
            X[i]=read();
        }
        t1[n+1].clear();
        for(int i=n;i>=1;i--){
            t1[i].clear();
            int j;
            for(j=0;j<t1[i+1].size();j++){
                if(sum[t1[i+1][j]-1]-sum[i-1]-a[t1[i+1][j]]<=-a[i])break;
            }
            for(;j<t1[i+1].size();j++)t1[i].push_back(t1[i+1][j]);
            t1[i].insert(t1[i].begin(),i);
        }
        for(int i=1;i<=n;i++){
            t2[i].clear();
            int j;
            for(j=0;j<t2[i-1].size();j++){
                if(sum[i]-sum[t2[i-1][j]]-a[t2[i-1][j]]<=-a[i])break;
            }
            for(;j<t2[i-1].size();j++)t2[i].push_back(t2[i-1][j]);
            t2[i].insert(t2[i].begin(),i);
        }
        long long re,b,y;
        while(q--){
            b=read();
            y=read();
            re=read();
            int t=getpos(y);
            if(t==n+1||X[t]-y>re){
                printf("%lld",b);
                if(q)printf(" ");
                continue;
            }
            re-=X[t]-y;
            int dir=1,cnt=0,L=t-1,R=t;
            while(1){
                if(cnt>=2){
                    printf("%lld",b);
                    break;
                }
                if(dir==1){
                    re-=X[R]-X[t];
                    t=R;
                    if(re<0){
                        printf("%lld",b);
                        break;
                    }
                    int l=0,r=t1[t].size()-1;
                    while(l<r){
                        int mid=(l+r)/2;
                        if(a[t1[t][mid]]-(sum[t1[t][mid]-1]-sum[t-1])>b)r=mid;
                        else l=mid+1;
                    }
                    if(X[t1[t][l]]-X[t]>re){
                        int tmp=getpos(X[t]+re);
                        if(X[tmp]-X[t]>re||tmp==n+1)tmp--;
                        printf("%lld",b+sum[tmp]-sum[t-1]);
                        break;
                    }
                    if(a[t1[t][l]]-(sum[t1[t][l]-1]-sum[t-1])<=b){
                        int tmp=getpos(X[t]+re);
                        if(X[tmp]-X[t]>re||tmp==n+1)tmp--;
                        printf("%lld",b+sum[tmp]-sum[t-1]);
                        break;
                    }
                    re-=X[t1[t][l]]-X[t];
                    if(sum[t1[t][l]-1]-sum[t-1]==0)cnt++;
                    else cnt=0;
                    b+=sum[t1[t][l]-1]-sum[t-1];
                    t=t1[t][l];
                    dir=-1;
                    R=t;
                }else{
                    if(L==0){
                        printf("%lld",b);
                        break;
                    }
                    re-=X[t]-X[L];
                    t=L;
                    if(re<0){
                        printf("%lld",b);
                        break;
                    }
                    int l=0,r=t2[t].size()-1;
                    while(l<r){
                        int mid=(l+r)/2;
                        if(a[t2[t][mid]]-(sum[t]-sum[t2[t][mid]])>b)r=mid;
                        else l=mid+1;
                    }
                    if(X[t]-X[t2[t][l]]>re){
                        int tmp=getpos(X[t]-re);
                        printf("%lld",b+sum[t]-sum[tmp-1]);
                        break;
                    }
                    if(a[t2[t][l]]-(sum[t]-sum[t2[t][l]])<=b){
                        int tmp=getpos(X[t]-re);
                        printf("%lld",b+sum[t]-sum[tmp-1]);
                        break;
                    }
                    re-=X[t]-X[t2[t][l]];
                    if(sum[t]-sum[t2[t][l]]==0)cnt++;
                    else cnt=0;
                    b+=sum[t]-sum[t2[t][l]];
                    t=t2[t][l];
                    dir=1;
                    L=t;
                }
            }
            if(q)printf(" ");
        }
        printf("\n");
    }
    return 0;
}
/*
0 1
6 1
2 16 13 26 1 15
367210202 367210204 367210221 367210232 367210234 367210242
3 367210238 697
*/
//brave10跑了1.8秒，感觉有可能过不了
