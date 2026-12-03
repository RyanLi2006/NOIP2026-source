#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=510000,B=31;
int n,q;
int a[N],b[N];
ll sum[N];
int lst[N][B],nxt[N][B];
void solve(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++)
        scanf("%d",&a[i]);
    for(int i=1;i<=n;i++)
        scanf("%d",&b[i]);
    for(int i=1;i<=n;i++)
        sum[i]=sum[i-1]+a[i];
    for(int k=0;k<B;k++)
        lst[0][k]=0;
    for(int i=1;i<=n;i++){
        for(int k=0;k<B;k++)
            lst[i][k]=lst[i-1][k];
        for(int k=0;k<=__lg(a[i]);k++)
            lst[i][k]=i;
    }
    for(int k=0;k<B;k++)
        nxt[n+1][k]=n+1;
    for(int i=n;i>=1;i--){
        for(int k=0;k<B;k++)
            nxt[i][k]=nxt[i+1][k];
        for(int k=0;k<=__lg(a[i]);k++)
            nxt[i][k]=i;
    }
    while(q--){
        int c,d;
        ll t;
        scanf("%d%d%lld",&c,&d,&t);
        bool o=1;
        int l=lower_bound(b+1,b+n+1,d)-b;
        int r=lower_bound(b+1,b+n+1,d)-b;
        t-=b[r]-d;
        if(t<0||r>n){
            printf("%d",c);
            if(q)
                putchar(' ');
            continue;
        }
        r--;
        int x=l;
        int k=0;
        int cnt=0;
        while((1<=l||r<=n)&&t>=0&&cnt<2){
            // printf("!%d %d %d %lld %d %d\n",l,r,x,t,o,k);
            if(o==1){
                int y=nxt[l>r?x:x+1][k];
                if(y==n+1){
                    if(b[n]-b[x]<=t)
                        r=n;
                    else{
                        r=max(r,(int)(upper_bound(b+1,b+n+1,b[x]+t)-b-1));
                    }
                    break;
                }
                // printf("#%d\n",y);
                if(t<b[y]-b[x]){
                    r=max(r,(int)(upper_bound(b+1,b+n+1,b[x]+t)-b-1));
                    break;
                }
                if(a[y]<=sum[y-1]-sum[l-1]+c){
                    t-=b[y]-b[x];
                    x=y,r=y;
                    k=__lg(a[y])+1;
                    cnt=0;
                }
                else{
                    if(r>=y-1)
                        cnt++;
                    else
                        cnt=0;
                    t-=b[y]-b[x];
                    r=y-1;
                    x=y;
                    o=0;
                }
            }
            else{
                int y=lst[x-1][k];
                if(y==0){
                    if(b[x]-b[1]<=t)
                        l=1;
                    else
                        l=min(l,(int)(lower_bound(b+1,b+n+1,b[x]-t)-b));
                    break;
                }
                if(t<b[x]-b[y]){
                    l=min(l,int(lower_bound(b+1,b+n+1,b[x]-t)-b));
                    break;
                }
                if(a[y]<=sum[r]-sum[y]+c){
                    t-=b[x]-b[y];
                    x=y,l=y;
                    k=__lg(a[y])+1;
                    cnt=0;
                }
                else{
                    if(l<=y+1)
                        cnt++;
                    else
                        cnt=0;
                    t-=b[x]-b[y];
                    l=y+1;
                    x=y;
                    o=1;
                }
            }
        }
        // printf("%d %d\n",l,r);
        printf("%lld",c+sum[r]-sum[l-1]);
        if(q)
            putchar(' ');
    }
    puts("");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--)
        solve();
    return 0;
}