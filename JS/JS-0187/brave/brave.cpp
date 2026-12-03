#include<bits/stdc++.h>
using namespace std;
int l_t,r_t;
long long c,t,n,q,b,y,r,st;
long long a[500005],x[500005];
long long lt[2000005],rt[2000005],add[2000005],s[500005],le[2000005],re[2000005];
bool flag;
void build(long long l1,long long r1,int f){
    le[f]=l1;
    re[f]=r1;
    if(l1==r1){
        lt[f]=a[l1];
        rt[f]=a[l1];
        add[f]=a[l1];
        s[l1]=f;
        return;
    }
    long long mid=(l1+r1)/2;
    int f1=f*2,f2=f*2+1;
    build(l1,mid,f1);
    build(mid+1,r1,f2);
    lt[f]=max(lt[f1],lt[f2]-add[f1]);
    rt[f]=max(rt[f2],rt[f1]-add[f2]);
    add[f]=add[f1]+add[f2];
    return;
}
void query_l(int f);

void query_r(int f){
    //cout<<"r "<<f<<" "<<r<<" "<<b<<endl;
    if(r<0){
        return;
    }
    if(f>n){
        return;
    }
    if(b<a[f]){
        if(flag==1){
            return;
        }
        flag=1;
        r-=x[f]-x[l_t];
        r_t=f;
        query_l(l_t);
        return;
    }
    flag=0;
    int f1=s[f],f2;
    while(1){
        f2=f1>>1;
        if(f1%2==0&&b>=lt[f2]&&x[re[f2]]-x[f]<=r){
            f1=f2;
        }
        else{
            break;
        }
    }
    r-=x[re[f1]+1]-x[f];
    b+=add[f1];
    query_r(re[f1]+1);
}

void query_l(int f){
    //cout<<"l "<<f<<" "<<r<<" "<<b<<endl;
    if(r<0){
        return;
    }
    if(f<1){
        return;
    }
    if(b<a[f]){
        if(flag==1){
            return;
        }
        flag=1;
        r-=x[r_t]-x[f];
        l_t=f;
        query_r(r_t);
        return;
    }
    flag=0;
    int f1=s[f],f2;
    while(1){
        f2=f1>>1;
        if(f1%2==1&&b>=rt[f2]&&x[f]-x[le[f2]]<=r){
            f1=f2;
        }
        else{
            break;
        }
    }
    r-=x[f]-x[le[f1]-1];
    b+=add[f1];
    query_l(le[f1]-1);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    x[0]=-1e18;
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        x[n+1]=1e18;
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        build(1,n,1);
        for(int i=1;i<=q;i++){
            scanf("%lld%lld%lld",&b,&y,&r);
            int mid,ml=0,mr=n+1;
            while(1){
                if(mr==ml+1){
                    st=mr;
                    r-=x[st]-y;
                    break;
                }
                mid=(ml+mr)/2;
                if(y>x[mid]){
                    ml=mid;
                }
                else{
                    mr=mid;
                }
            }
            l_t=st-1;
            flag=0;
            query_r(st);
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
