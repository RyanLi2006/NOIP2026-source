#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;
int c,T;
int n,nn,q;
const int N=500010;
ll x[N],xx[N];
struct node{
    ll a,x;
    bool operator<(const node &t)const{
        return x<t.x;
    }
}m[N],mm[N];
ll b,y,r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&nn,&q);
        for(int i=1;i<=nn;i++){
            scanf("%lld",&mm[i].a);
        }
        for(int i=1;i<=nn;i++){
            scanf("%lld",&mm[i].x);
            xx[i]=mm[i].x;
        }
        sort(mm+1,mm+1+nn);
        sort(xx+1,xx+1+nn);
        while(q--){
            n=nn;
            for(int i=1;i<=n;i++){
                m[i].a=mm[i].a;
                m[i].x=mm[i].x;
                x[i]=xx[i];
            }
            scanf("%lld%lld%lld",&b,&y,&r);
            ll p;
            int to=1;
            if(y>x[n]){
                printf("%lld ",b);
                continue;
            }
            else p=lower_bound(x+1,x+1+n,y)-x;
            while(r>0){
                if(n<=0)break;
                //printf("p=%d r=%d b=%d\n",p,r,b);
                r-=abs(x[p]-y);
                y=x[p];
                //<<r<<' '<<n<<endl;
                if(r<0)break;
                if(b>=m[p].a){
                    //printf("p=%d m[p].a=%d\n",p,m[p].a);
                    b+=m[p].a;
                    for(int i=p+1;i<=n;i++){
                        m[i-1].a=m[i].a;
                        m[i-1].x=m[i].x;
                        x[i-1]=x[i];
                    }
                    n--;
                }
                else{
                    to=-1;
                }
                if(to==1&&y>x[n]){
                    break;
                }
                if(to==-1&&y<x[1]){
                    break;
                }
                if(to==1){
                    p=lower_bound(x+1,x+1+n,y)-x;
                }
                else{
                    p=lower_bound(x+1,x+1+n,y)-x-1;
                }
            }
            printf("%lld ",b);
        }
        puts("");
    }
    return 0;
}
