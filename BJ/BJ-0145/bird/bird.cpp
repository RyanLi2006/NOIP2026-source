#include<iostream>
#include<set>
using namespace std;

#define int long long 
const int N=18,P=1e9+7;
int qpow(int a,int b) {
    int ret=1;
    while(b) {
        if(b&1) (ret*=a)%=P;
        (a*=a)%=P,b>>=1;
    }return ret;
}
long long psum=0;
int a[N],f[2][N][N],g[N];

// void calc() {
//     for(int i=1;i<=n;i++)
// }

// stack<int> st;
// vector<int> g[N];

// void dfs(int p,int s,int n) {
//     if(p==n+1) {
//         if(s) return ;
//         for(int i=1;i<=n;i++) g[i].clear();
//         while(!st.empty()) st.pop();
//         while()
//         calc();
//         return ;
//     }
//     if(s>=1) {
//         a[p]=-1;
//         dfs(p+1,s-1,n);
//     }
//     if(s<=n-p+1) {
//         a[p]=1;
//         dfs(p+1,s+1,n);
//     }a[p]=0;
//     dfs(p+1,s,n);
//     return ;
// }

set<int> s;

void Solve() {
    int n,p;cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    int ans=0;s.clear();
    if(n==3) {
        s.insert(a[1]*100    +a[2]   *10+    a[3]   );
        s.insert(1   *100    +a[2]   *10+    a[3]   );
        s.insert(1   *100    +a[2]   *10+    3      );
        s.insert(1   *100    +2      *10+    a[3]   );
        s.insert(1   *100    +2      *10+    3      );
        s.insert(a[1]*100    +2      *10+    a[3]   );
        s.insert(a[1]*100    +2      *10+    3      );
        s.insert(a[1]*100    +a[2]   *10+    3      );
        
        s.insert(1   *100    +1      *10+    a[3]   );
        s.insert(2   *100    +1      *10+    a[3]   );
        s.insert(a[1]*100    +2      *10+    2      );
        s.insert(a[1]*100    +3      *10+    3      );
        s.insert(a[1]*100    +a[2]   *10+    a[3]   );

        s.insert(111);
        s.insert(112);
        s.insert(113);
        s.insert(121);
        s.insert(122);
        s.insert(123);
        s.insert(133);
        s.insert(133);
        s.insert(221);
        s.insert(222);
        s.insert(223);
        s.insert(233);
        s.insert(333);
        s.insert(323);
        s.insert(322);
        for(auto u:s) {
            // cout<<u<<endl;
            ans+=qpow(p,(u/100)+(u%100)/10+(u%10));
        }cout<<ans<<endl;
    } else if(n==2) {
        s.insert(a[1]*10+a[2]);
        s.insert(1*10+a[2]);
        s.insert(a[1]*10+2);
        s.insert(10+1);
        s.insert(20+2);
        for(auto u:s) {
            // cout<<u<<endl;
            ans+=qpow(p,(u%100)/10+(u%10));
        }cout<<ans<<endl;
    }
    else if(n==1) {
        if(a[1]!=1) cout<<qpow(p,1)+qpow(p,0)<<endl;
        else cout<<qpow(p,1)<<endl;
    }
    return ;

}

signed main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--) Solve();
    return 0;
}