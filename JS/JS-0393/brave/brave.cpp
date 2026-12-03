#include<bits/stdc++.h>
using namespace std;
const int MAXN=2000005;
const int INF=0x3f3f3f3f;
int c,t;
int a[MAXN];
int x[MAXN];
int n,q;//<=500005;sum<=600006;
int qsort(int y,int l,int r){
    if(l==r)return l;
    int mid=(l+r)>>1;
    if(x[mid]<y)return qsort(y,mid+1,r);
    else return qsort(y,l,mid);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)scanf("%d",&a[i]);
        for(int i=1;i<=n;i++)scanf("%d",&x[i]);
        x[0]=-INF;
        x[n+1]=INF;
        while(q--){
            int y;
            long long b,t;
            scanf("%lld%d%lld",&b,&y,&t);
            int l=0;
            while(y>x[l])l++;
            //if(y<x[l])l--;//?if add it ,this code will be killed;why?
            if(l==1&&y<x[l])l=0;
            int r=l+1;
            int lastb;
            //printf("\n%d\n",l);
            while(t>0){
                while(t>0&&b>=a[r]&&r<=n){
                    b+=a[r];
                    t-=x[r]-y;
                    lastb=a[r];
                    y=x[r];
                    r++;
                }
                if(r>n)break;
                while(t>0&&b>=a[l]&&l>0){
                    b+=a[l];
                    t-=y-x[l];
                    lastb=a[l];
                    y=x[l];
                    l--;
                }
                if(l<0)break;
            }
            if(t<0)b-=lastb;
            printf("%lld\n",b);
        }
    }    
    return 0;
}