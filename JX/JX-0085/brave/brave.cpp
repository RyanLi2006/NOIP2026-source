#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int MAXN=5e5+5;
int c,t;
struct node{
    ll power,pos;
}a[MAXN];
bool g[MAXN];
bool cmp(node a,node b) {
    return a.pos<b.pos;
}
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while (t--) {
        int n,q;
        cin>>n>>q;
        for (int i=1;i<=n;i++) {
            cin>>a[i].power;
        }
        for (int i=1;i<=n;i++) {
            cin>>a[i].pos;
        }
        sort(a+1,a+1+n,cmp);
        while (q--) {
            ll b,y,r,zx=1;
            int sj=0,cnt=0;
            cin>>b>>y>>r;
            memset(g,false,sizeof(g));
            int t=1;
            while (y>a[t].pos&&t<=n) {
                t++;
            }
            while (r>=abs(a[t].pos-y)) {
                if (t>n||t<1) {
                    break;
                }
                r-=abs(a[t].pos-y);
                y=a[t].pos;
                if (b<a[t].power&&!g[t]) {
                    zx*=-1;
                    sj++;
                }
                else if (b>=a[t].power&&!g[t]) {
                    b+=a[t].power;
                    g[t]=true;
                    sj=0;
                    cnt++;
                }
                t+=zx;
                if (sj>=2||cnt>=n) {
                    break;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
