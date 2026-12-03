#include<bits/stdc++.h>
using namespace std;
int n,q;
struct mw{
    int a,x;
}m[500003];
bool cmp(mw m1,mw m2){
    return m1.x<m2.x;
}
int ef(int y){
    int l=1,r=n,mid,ans=n+1;
    while(l<=r){
        mid=(l+r)>>1;
        if(m[mid].x>=y){
            ans=min(ans,mid);
            r=mid-1;
        }
        else
            l=mid+1;
    }
    return ans;
}
long long work(long long b,int y,long long ti){
    int r=ef(y),l=r-1;
    if(r==n+1)
        return b;
    bool op=true;
    ti-=m[r].x-y;
    while(ti>=0){
        if(op==true){
            if(b>=m[r].a){
                b+=m[r].a;
                r++;
                if(r>n)
                    return b;
                ti-=m[r].x-m[r-1].x;
            }
            else{
                op=false;
                ti-=m[r].x-m[l].x;
                if(m[l].a>b)
                    return b;
            }
        }
        else{
            if(b>=m[l].a){
                b+=m[l].a;
                l--;
                if(l<1)
                    return b;
                ti-=m[l+1].x-m[l].x;
            }
            else{
                op=true;
                ti-=m[r].x-m[l].x;
                if(m[r].a>b)
                    return b;
            }
        }
    }
    return b;
}
void qk(){
    int i;
    for(i=0;i<=n+1;i++){
        m[i].a=0;
        m[i].x=0;
    }
}
int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    scanf("%d%d",&C,&T);
    while(T--){
        qk();
        int i;
        scanf("%d%d",&n,&q);
        for(i=1;i<=n;i++)
            scanf("%d",&m[i].a);
        for(i=1;i<=n;i++)
            scanf("%d",&m[i].x);
        sort(m+1,m+n+1,cmp);
        long long ans=0;
        for(i=1;i<=q;i++){
            int b,y;
            long long ti;
            scanf("%d%d%lld",&b,&y,&ti);
            ans=work(b,y,ti);
            printf("%lld ",ans);
        }
        printf("\n");
    }

    return 0;
}