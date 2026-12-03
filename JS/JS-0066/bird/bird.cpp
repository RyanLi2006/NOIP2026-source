#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N=5007,MOD=1e9+7;
int C,T,n,p,a[N];

inline int madd(int a,int b){
    return ((ll)a+b)%MOD;
}
inline int mmul(int a,int b){
    return (ll)a*b%MOD;
}
inline int& tadd(int &a,int b){
    return a=madd(a,b);
}
inline int& tmul(int &a,int b){
    return a=mmul(a,b);
}
inline int qpow(int x,int p){
    int ans=1;
    while(p){
        if(p&1) tmul(ans,x);
        tmul(x,x);
        p>>=1;
    }
    return ans;
}

namespace sol1{

const int N=10;
int b[N],ans;
set<string> st;

inline bool check(){
    for(int i=1;i<=n;i++){
        int l=n+1,r=-1;
        for(int j=1;j<=n;j++){
            if(i==b[j]){
                l=min(l,j);
                r=max(r,j);
            }
        }
        for(int j=l+1;j<=i;j++){
            if(b[j]==0||b[j]<=l) return false;
        }
        for(int j=i;j<=r-1;j++){
            if(b[j]==0||b[j]>=r) return false;
        }
        if((l!=n+1||r!=-1)&&b[i]==0) return false;
    }
    return true;
}

void dfs(int x){
    if(x==n+1){
        if(check()){
            int s=0;
            string t;
            for(int i=1;i<=n;i++){
                int c=b[i]?b[i]:a[i];
                tadd(s,c);
                t+=c+'0';
            }
            if(st.find(t)!=st.end()) return;
            st.insert(t);
            tadd(ans,qpow(p,s));
        }
        return;
    }
    for(int i=0;i<=n;i++){
        b[x]=i;
        dfs(x+1);
    }
}

void solve(){
    st.clear();
    ans=0;
    dfs(1);
    printf("%lld\n",ans);
}

}

void solve0(){
    if(C<=2) sol1::solve();
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--){
        scanf("%d%d",&n,&p);
        for(int i=1;i<=n;i++) scanf("%d",a+i);
        solve0();
    }
    return 0;
}