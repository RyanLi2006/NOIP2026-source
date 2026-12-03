#include<cstdio>
#include<algorithm>
#include<vector>
#include<array>
#include<map>
#include<set>
#define N 10
using namespace std;

constexpr int mod=1e9+7;
inline void ad(int &x,long long y) {x=(x+y)%mod;}
int cxk,T,n,p,ans,a[N],pw[N],l[N],r[N],o[N];
set<vector<int>> s;
void dfs(int x,vector<int> a) {
    if(x>n) {
        s.insert(a);
        return;
    }
    dfs(x+1,a);
    int p=o[i];
    // for(int p=1;p<=n;p++) {
        for(int i=1;i<=p;i++) {
            for(int j=p;j<=n;j++) {
                vector<int> b(a);
                for(int k=i;k<=j;k++) {
                    b[k-1]=p;
                }
                dfs(x+1,b);
            }
        }
    // }
}
int calc(vector<int> a) {
    int res=1;
    for(int i=0;i<n;i++) res=1ll*res*pw[a[i]]%mod;
    return res;
}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&cxk,&T);
    /*XJX:*/while(T--) {
        scanf("%d%d",&n,&p);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        pw[0]=1;
        for(int i=1;i<=n;i++) pw[i]=1ll*pw[i-1]*p%mod;
        for(int i=1;i<=n;i++) o[i]=i;
        s.clear();
        do {
            vector<int> t;
            for(int i=1;i<=n;i++) t.push_back(a[i]);
            dfs(1,t);
        }
        while(next_permutation(o+1,o+n+1));
        ans=0;
        for(auto u:s) {
            ad(ans,calc(u));
        }
        printf("%d\n",ans);
    }
    return 0;
}