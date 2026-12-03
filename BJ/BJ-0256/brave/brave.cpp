//r too big
#include <bits/stdc++.h>
using namespace std;
const int M = 500005;
struct player{
    long long b,y,id;
    long long r;
}f[M];
bool cmp(player x, player y){
    return x.y<y.y;
}
long long c,t,n,q,a[M],x[M],nxt[M],fail;
long long ans[M];
bool dir=1,vis[M];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >>n >>q;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        for(int i = 1; i <= n; i++){
            cin >> x[i];
        }
        for(int i = 1; i <= q; i++){
            cin >>f[i].b >> f[i].y >> f[i].r;
            f[i].id = i;
        }
        sort(f+1,f+q+1,cmp);
        int j = 1;
        for(int i = 1; i <= n;i ++){
            while(j <= q && f[j].y<x[i]){
                if(f[j].y < x[i])nxt[j]=i;
                j++;
            }
        }
        for(int i = 1; i <= q; i++){
            //前进并且结算
            dir=1;
            long long id_f=nxt[i],id_b=1e18;
            while(f[i].r && (nxt[i]>=1 && nxt[i]<=n)){
                f[i].r-=abs(x[nxt[i]]-f[i].y);
                if(f[i].r < 0)break;
                f[i].y=x[nxt[i]];
                //cout <<nxt[i]<<endl;
                //cout << f[i].b << " and " << a[nxt[i]]<<" y="<<f[i].y<<endl;
                if(f[i].b>=a[nxt[i]]){
                    fail = 0;
                    f[i].b+=a[nxt[i]];
                    if(dir==1){
                        nxt[i]++;
                        id_f=max(id_f,nxt[i]);
                        nxt[i]=id_f;
                    }
                    else{
                        nxt[i]--;
                        id_b=min(id_b,nxt[i]);
                        nxt[i]=id_b;
                    }
                }
                else{
                    fail++;
                    dir ^= 1;
                    if(fail == 2){
                        break;
                    }
                    if(dir==1){
                        nxt[i]++;
                        id_f=max(id_f,nxt[i]);
                        nxt[i]=id_f;
                    }
                    else{
                        nxt[i]--;
                        id_b=min(id_b,nxt[i]);
                        nxt[i]=id_b;
                    }
                }
            }
            ans[f[i].id]=f[i].b;
        }
        for(int i = 1; i <= q; i ++){
            cout <<ans[i]<<" ";
        }
        cout <<endl;
    }
    return 0;
}
