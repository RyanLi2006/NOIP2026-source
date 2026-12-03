#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef pair<int,int> pint;
const int K=20,N=5e5+114;
int n,q,v[N],x[N];
int pre[N],suf[N],a[N],b[N],sta[K][N],stb[K][N];
int mxa(int l,int r){
    int k=__lg(r-l+1);
    return max(sta[k][l],sta[k][r-(1<<k)+1]);
}
int mxb(int l,int r){
    int k=__lg(r-l+1);
    return max(stb[k][l],stb[k][r-(1<<k)+1]);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    std::ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int cid,T;
    cin >> cid >> T;
    while(T--){
        cin >> n >> q;
        for(int i=1;i<=n;++i) cin >> v[i];
        for(int i=1;i<=n;++i) cin >> x[i];
        pre[0]=0;
        for(int i=1;i<=n;++i) pre[i]=pre[i-1]+v[i];
        suf[n+1]=0;
        for(int i=n;i>=1;--i) suf[i]=suf[i+1]+v[i];
        for(int i=1;i<=n;++i) a[i]=v[i]-suf[i+1];
        for(int i=1;i<=n;++i) b[i]=v[i]-pre[i-1];
        for(int i=1;i<=n;++i){
            sta[0][i]=a[i];
            stb[0][i]=b[i];
        }
        for(int i=1;i<K;++i){
            for(int j=1;j<=n-(1<<i)+1;++j){
                sta[i][j]=max(sta[i-1][j],sta[i-1][j+(1<<(i-1))]);
                stb[i][j]=max(stb[i-1][j],stb[i-1][j+(1<<(i-1))]);
            }
        }
        while(q--){
            int b,y,t;
            cin >> b >> y >> t;
            int R=lower_bound(x+1,x+1+n,y)-x;
            int L=R-1;
//            int _=0;
//            cout << L << ' ' << R << ' ';
            int c=0,o=1;
            while(c<2){
//                    ++_;
//                cout << '(' << b << ' ' << y << ' ' << t << ' ' << L << ' ' << R << ' ' << c << ' ' << o << ')';
                if(o){
                    if(R>n||t<x[R]-y) break;
                    if(b<v[R]){
                        t-=x[R]-y;
                        y=x[R];
                        o=0;
                        ++c;
                        continue;
                    }
                    int l=R,r=n;
                    while(l<r){
                        int mid=(l+r+1)>>1;
                        if(t>=x[mid]-y&&b>=mxb(R+1,mid)+pre[R-1]) l=mid;
                        else r=mid-1;
                    }
                    t-=x[l]-y;
//                    cout << '(' << t << ')';
                    y=x[l];
                    b+=pre[l]-pre[R-1];
                    R=l+1;
                    c=0;
                }
                else{
                    if(L<1||t<y-x[L]) break;
                    if(b<v[L]){
                        t-=y-x[L];
                        y=x[L];
                        o=1;
                        ++c;
                        continue;
                    }
                    int l=1,r=L;
                    while(l<r){
                        int mid=(l+r)>>1;
                        if(t>=y-x[mid]&&b>=mxa(mid,L-1)+suf[L+1]) r=mid;
                        else l=mid+1;
                    }
                    t-=y-x[l];
                    y=x[l];
                    b+=suf[l]-suf[L+1];
                    L=l-1;
                    c=0;
                }
            }
//            cout << '(' << b << ' ' << y << ' ' << t << ' ' << L << ' ' << R << ' ' << c << ' ' << o << ')';
            cout << b << " \n"[q==0];
//            cout << y << ' ' << t << ' ';
        }
//        cout << '\n';
    }
    return 0;
}
/*
0 1
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659
*/
