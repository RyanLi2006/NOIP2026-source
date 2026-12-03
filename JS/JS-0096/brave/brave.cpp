#include<bits/stdc++.h>
#define int long long
#define MAXN 500005
using namespace std;
const int INF=1e16;
int c,t;
int n,q;
int a[MAXN];
int x[MAXN];
int nxt[MAXN];
int pre[MAXN];
int head;
bool vis[MAXN];
int needr[MAXN],needb[MAXN],add[MAXN];
void delet(int i){
    nxt[pre[i]]=nxt[i];
    pre[nxt[i]]=pre[i];
    return;
}
signed main(){
    cin.tie(0),cout.tie(0);
    ios::sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while (t--){
        cin>>n>>q;
        for (int i=1;i<=n;i++){
            cin>>a[i];
        }
        for (int i=1;i<=n;i++){
            cin>>x[i];
        }
        x[0]=-INF,x[n+1]=INF;
        if (15<=c&&c<=17){
            int nowb=0;
            int leastb=0;
            for (int i=1;i<=n;i++){
                needr[i]=x[i]-x[1];
                leastb+=max(0ll,a[i]-nowb);
                nowb+=max(0ll,a[i]-nowb)+a[i];
                add[i]=add[i-1]+a[i];
                needb[i]=leastb;
            }
        }
        while (q--){
            int b,y,r;
            cin>>b>>y>>r;
            if (15<=c&&c<=17){
                r-=x[1]-y;
                if (r<0){
                    cout<<b<<' ';
                    continue;
                }
                int posr=upper_bound(needr+1,needr+n+1,r)-needr-1;
                int posb=upper_bound(needb+1,needb+n+1,b)-needb-1;
                if (min(posr,posb)<=0){
                    cout<<b<<' ';
                }else{
                    cout<<b+add[min(posr,posb)]<<' ';
                }
                continue;
            }
            memset(vis,0,sizeof(vis));
            for (int i=1;i<=n;i++){
                nxt[i]=i+1;
                pre[i]=i-1;
            }
            head=1;
            int pos=upper_bound(x,x+n+2,y)-x;
            r-=x[pos]-y;
            if (r<0){
                cout<<b<<' ';
                continue;
            }
            if (b>=a[pos]){
                b+=a[pos];
                delet(pos);
            }else{
                vis[pos]=1;
                head=-head;
            }
            y=x[pos];
            while (1){
                if (head==1){
                    pos=nxt[pos];
                    r-=x[pos]-y;
                }else{
                    pos=pre[pos];
                    r-=y-x[pos];
                }
                y=x[pos];
                if (r<0){
                    cout<<b<<' ';
                    break;
                }
                if (b>=a[pos]){
                    b+=a[pos];
                    delet(pos);
                }else{
                    if (vis[pos]){
                        cout<<b<<' ';
                        break;
                    }
                    vis[pos]=1;
                    head=-head;
                }
            }
        }
        cout<<'\n';
    }

    return 0;

}
