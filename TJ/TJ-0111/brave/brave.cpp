#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;

const int MAXN = 5e5+10;

int a[MAXN];
int x[MAXN];
bool vis[MAXN];

int c,t;
int n,q;

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);


    scanf("%d %d",&c,&t);
    while(t--) {
        scanf("%d %d",&n,&q);
        for(int i=1;i<=n;i++) {
            scanf("%d",&a[i]);
        }
        for(int i=1;i<=n;i++) {
            scanf("%d",&x[i]);
        }
        for(int i=1;i<=q;i++) {
            memset(vis,0,sizeof(vis));
            unsigned long long b;
            int y,r;
            scanf("%llu %d %d",&b,&y,&r);
            int idx = lower_bound(x+1,x+1+n,y)-x;
            int timestamp = abs(x[idx]-y);
            y = x[idx];
            bool if_reverse = false;
            int count_reverse = 0;
            while(timestamp <= r) {
                if(idx > n || idx < 1) {
                    break;
                }else if(b < a[idx]) {
                    if_reverse = !if_reverse;
                    if((++count_reverse) > 1) {
                        break;
                    }
                }else if(!vis[idx]) {
                    b += a[idx];
                    vis[idx] = true;
                }
                if(if_reverse) {
                    do {idx --;}while(vis[idx]);
                }else {
                    do {idx ++;}while(vis[idx]);
                }
                timestamp += abs(y-x[idx]);
                y = x[idx];
            }
            printf("%llu%c",b," \n"[i==q]);
        }
    }


    fclose(stdin);
    fclose(stdout);
    return 0;
}
