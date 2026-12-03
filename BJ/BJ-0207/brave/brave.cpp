#include<bits/stdc++.h>
using namespace std;
#define maxn 500010
int c,t;
int n,q;
long long a[maxn];
int pre[maxn],nxt[maxn];
long long x[maxn];
long long brv;
int pos,sig;
long long lim,used;
bool ornt;
int vis[maxn];
long long read(){
    long long k = 0,f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch == '-'){
            f = -1;
        }
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        k = k * 10 + ch - '0';
        ch = getchar();
    }
    return k * f;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c = read();
    t = read();
    while(t--){
        n = read();
        q = read();
        for(int i = 1;i <= n;i++){
            a[i] = read();
        }
        for(int i = 1;i <= n;i++){
            x[i] = read();
        }
        while(q--){
            for(int i = 1;i <= n;i++){
                pre[i] = i - 1;
                nxt[i] = i + 1;
                vis[i] = 0;
            }
            brv = read();
            pos = read();
            lim = read();
            used = 0;
            sig = lower_bound(x + 1,x + n + 1,pos) - x;
            if(sig == n + 1){
                printf("%lld",brv);
                if(q) printf(" ");
                continue;
            }
            used += x[sig] - pos;
            ornt = 0; // 0 stands for right,1 for left.
            while(used <= lim){
                if(sig == n + 1 || sig == 0) break;
                //cout << "pos:" << sig << " " << vis[sig] << endl;
                if(vis[sig] > 2){
                    break;
                }
                vis[sig]++;
                //cout << "vis:" << sig << " " << vis[sig] << endl;
                //cout << "use: " << used << endl;
                if(brv >= a[sig]){
                    brv += a[sig];
                    pre[nxt[sig]] = pre[sig];
                    nxt[pre[sig]] = nxt[sig];
                    vis[sig] = 0;
                }
                else{
                    ornt = ornt ^ 1;
                }
                if(ornt == 0){
                    used += x[nxt[sig]] - x[sig];
                    sig = nxt[sig];
                }
                else{
                    used += x[sig] - x[pre[sig]];
                    sig = pre[sig];
                }
            }
            printf("%lld",brv);
            if(q) printf(" ");
        }
        printf("\n");
    }
    return 0;
}
