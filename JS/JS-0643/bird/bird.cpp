#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef string str;

const int N=5005;

int n,p;
int a[N],b[N];

set<int> st;
void dfs(int p,int b){
    st.insert(b);
    if(p>n){
        return;
    }
    for(int i=1;i<=n;i++){
        int bb=b;
        for(int j=1;j<=i;j++) for(int k=j;k<=n;k++){
            bb^=((bb>>(k*3))&7)<<(k*3);
            bb|=i<<(k*3);
            if(k>=i) dfs(p+1,bb);
        }
    }
}

const int MOD=1e9+7;

void solve(){
    scanf("%d%d",&n,&p);
    int bb=0;
    for(int i=1;i<=n;i++){
        int x; scanf("%d",&x);
        bb|=x<<(i*3);
    }
    st.clear();
    dfs(1,bb);
    ll ans=0;
    for(int i:st){
        int sum=0;
        for(int j=1;j<=n;j++){
            i/=8;
            sum+=i%8;
        }
        ll res=1;
        while(sum--) (res*=p)%=MOD;
        (ans+=res)%=MOD;
    }
    printf("%lld\n",ans);
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int tc,t;
    scanf("%d%d",&tc,&t);
    while(t--) solve();
    return 0;
}
