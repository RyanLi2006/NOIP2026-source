#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005;
int n,Q,w[N],x[N],qw[N];
int pre[N][21],nxt[N][21];
inline int findnxt(int wnow,int st,int lr) {
    if(lr) {
        int final=st;
        for(int i=19;i>=0;--i)
            if(wnow>=nxt[final][i]) {
                // cout << final << " " << i << " " << nxt[final][i] << endl;
                final+=(1 << i);
                if(final>n) return n+1;
                wnow+=qw[final-1]-qw[final-(1 << i)-1];
            }
        return final;
    }
    else {
        int final=st;
        for(int i=19;i>=0;--i)
            if(wnow>=pre[final][i]) {
                final-=(1 << i);
                if(final<1) return 0;
                wnow+=qw[final+(1 << i)]-qw[final];
            }
        return final;
    }
}
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c,T; cin >> c >> T;
    for(int te=1;te<=T;++te) {
        cin >> n >> Q;
        for(int i=1;i<=n;++i) cin >> w[i];
        for(int i=1;i<=n;++i) cin >> x[i];
        for(int i=1;i<=n;++i) qw[i]=qw[i-1]+w[i];
        for(int i=1;i<=n;++i) pre[i][0]=nxt[i][0]=w[i];
        for(int i=1,w=1;i<=19;++i,w <<= 1) {
            for(int j=1;j<=min(n,w);++j) pre[j][i]=pre[j][i-1];
            for(int j=w+1;j<=n;++j)
                pre[j][i]=max(pre[j][i-1],pre[j-w][i-1]-(qw[j]-qw[j-w]));
        }
        for(int i=1,w=1;i<=19;++i,w <<= 1) {
            for(int j=1;j<=n-w;++j)
                nxt[j][i]=max(nxt[j][i-1],nxt[j+w][i-1]-(qw[j+w-1]-qw[j-1]));
            for(int j=max(1ll,n-w+1);j<=n;++j)
                nxt[j][i]=nxt[j][i-1];
        }
        x[0]=LLONG_MIN/10;
        x[n+1]=LLONG_MAX/10;
        for(int i=1;i<=Q;++i) {
            int wnow,p,tl;
            cin >> wnow >> p >> tl;
            int L=0,R=n+1,MID;
            while(L+1<R) {
                MID=(L+R) >> 1;
                if(p<x[MID]) R=MID;
                else L=MID;
            }
            int brav=R;
            int ll=brav-1,rr=brav;
            while(true) {
                // cout << ll << " " << rr << " " << wnow << " " << p << "\n";
                int rem=wnow;
                int nxtstop=findnxt(wnow,rr,1);
                if(x[nxtstop]-p>tl) {
                    L=rr-1,R=nxtstop;
                    while(L+1<R) {
                        MID=(L+R) >> 1;
                        if(x[MID]-p<=tl) L=MID;
                        else R=MID;
                    }
                    wnow+=qw[L]-qw[rr-1];
                    break;
                }
                wnow+=qw[nxtstop-1]-qw[rr-1];
                rr=nxtstop;
                tl-=x[nxtstop]-p;
                p=x[nxtstop];
                // cout << ll << " " << rr << " " << wnow << " " << p << "\n";
                nxtstop=findnxt(wnow,ll,0);
                if(p-x[nxtstop]>tl) {
                    L=nxtstop,R=ll+1;
                    while(L+1<R) {
                        MID=(L+R) >> 1;
                        if(p-x[MID]<=tl) R=MID;
                        else L=MID;
                    }
                    wnow+=qw[ll]-qw[R-1];
                    break;
                }
                wnow+=qw[ll]-qw[nxtstop];
                ll=nxtstop;
                tl-=p-x[nxtstop];
                p=x[nxtstop];
                if(wnow==rem) break;
            }
            cout << wnow << " ";
        }
        cout << "\n";
    }
    return 0;
}