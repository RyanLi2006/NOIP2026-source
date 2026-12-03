#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int c,t,x[N],n,q;
ll a[N],b,y,r;
int main(){
     freopen("brave.in","r",stdin);
     freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)scanf("%lld",a+i);
        for(int i=1;i<=n;i++)scanf("%d",x+i);
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&r);
            int face=1,pos[2],now;
            pos[0]=pos[1]=lower_bound(x+1,x+n+1,y)-x;
            pos[0]--;
            r-=abs(x[pos[face]]-y),y=x[pos[face]],now=pos[face];
            int timer=0;
            while(r>=0&&now<=n&&now>=1){
            	timer++;
            	if(timer>1000000)break;
                if(b>=a[now])b+=a[now],pos[face]+=face?1:-1;
                else face=face?0:1;
                if((now==n&&face==1)||(now==1&&face==0))break;
                r-=abs(x[pos[face]]-y),y=x[pos[face]],now=pos[face];
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}