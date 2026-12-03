#include <bits/stdc++.h>
using namespace std;
const int N=5010;
const int Mod=1e9+7;
typedef long long ll;

int qpow(int x,ll y) {
    int z=1;
    for(;y;y>>=1) {
        if(y&1) z=1ll*z*x%Mod;
        x=1ll*x*x%Mod;
    }
    return z;
}

int T;
int n,p,pp[N];
int a[N];
set<vector<int> > st;

void dfs(vector<int> arr) {
    if(st.find(arr)!=st.end()) return ;
    st.insert(arr);
    for(int x=1;x<=n;x++) {
        for(int l=1;l<=x;l++) for(int r=x;r<=n;r++) {
            vector<int> arrr=arr;
            for(int i=l;i<=r;i++) arrr[i-1]=x;
            dfs(arrr);
        }
    }
}

int main() {
    freopen("data.in","r",stdin);
    freopen("bf.out","w",stdout);
    scanf("%*d%d",&T);
    while(T--) {
        scanf("%d%d",&n,&p);
        pp[0]=1;
        for(int i=1;i<=n;i++) pp[i]=1ll*pp[i-1]*p%Mod;
        vector<int> arr(n);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]),arr[i-1]=a[i];
        st.clear();
        dfs(arr);
        int ans=0;
        for(auto i:st) {
            int mul=1;
            for(int j:i) mul=1ll*mul*pp[j]%Mod;
            ans=(ans+mul)%Mod;
        }
        printf("%d\n",ans);
    }
    return 0;
}