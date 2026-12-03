#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define db double
#define fi first
#define se second
#define ls u<<1
#define rs (u<<1)|1
#define ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;
const int N=5e5+5;
const int mod=1e9+7;
const int inf=0x3f3f3f3f;
int n,q;
ull a[N];
int x[N];
bool alive[N];
//XThalYon
int rd() {
    int num=0,k=1,c=getchar();
    while(!isdigit(c)) {
        if(c=='-') k=-1;
        c=getchar(); 
    } while(isdigit(c)) {
        num=num*10+c-48;
        c=getchar();
    }
    return num*k;
}
int find(int y,bool dir) {
    if(y>=x[n]) return inf;
    int pos=upper_bound(x+1,x+n+1,y)-x;
    if(dir) {
        while(!alive[pos]&&pos<=n) pos++;
        return (pos<=n?pos:inf);
    }
    pos-=1;
    while(!alive[pos]&&pos>=1) pos--;
    return (pos>=1? pos:inf);
}
void beat() {
    ull b; int y,t;
    cin>>b>>y>>t;
    bool dir=1;
    while(t) {
        int nxt=find(y,dir); if(nxt==inf) break;
        int dis=abs(x[nxt]-y); if(t-dis<0) break;
        // cout<<x[nxt]<<" "<<b<<" "<<t<<"\n";
        t-=dis;
        if(b>=a[nxt]) {
            b+=a[nxt];
            alive[nxt]=0;
            y=x[nxt];
        } else {
            dir^=1;
        }
        
    }
   cout<<b<<" ";
}
ull sum[N],maxx[N];
void solveC(int T) {
    while(T--) {
        cin>>n>>q;
        for(int i=1;i<=n;i++) {
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
            maxx[i]=max(maxx[i-1],a[i]);
        }for(int i=1;i<=n;i++) {
            cin>>x[i];
        }
        while(q--) {
            ull b; int y,t;
            cin>>b>>y>>t;
            int far=upper_bound(x+1,x+n+1,y+t)-x-1;
            ull add=0;
            while(1) {
                int pos=upper_bound(maxx+1,maxx+n+1,b+add)-maxx-1;
                if(sum[pos]==add) break;
                if(pos>=far) {
                    add=sum[far];
                    break;
                } else {
                    add=sum[pos];
                }
            }
            b+=add;
            cout<<b<<" ";
        }
        cout<<'\n';
    }
}
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios;
    int C,T; cin>>C>>T;
    if(C>=15&&C<=17) {
        solveC(T);
        return 0;
    }
    while(T--) {
        cin>>n>>q;
        for(int i=1;i<=n;i++) {
            cin>>a[i];
        }for(int i=1;i<=n;i++) {
            cin>>x[i];
        }
        while(q--) {
            fill(alive,alive+n+1,1);
            beat();
        }
        cout<<'\n';
    }
    return 0;
}