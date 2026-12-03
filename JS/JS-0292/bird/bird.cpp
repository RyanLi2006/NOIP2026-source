#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5005,mod = 1e9 + 7;
int n,p,c,t,a[N],ans;

int pl[N],used[N];

int Pow(int A,int B){
    int sum = 1;
    while(B){
        if(B & 1)
            sum = sum * A % mod;
        A = A * A % mod;
        B >>= 1;
    }
    return sum;
}

void dfs(int dep,int sum){
    if(dep > n){
        ans = (ans + Pow(p,sum)) % mod;
        return ;
    }
    for(int i=0;i<=n;i++){
        if(!used[i]){
            used[i] = 1;
            dfs(dep + 1,sum + i);
            used[i] = 0;
        }
    }
    return ;
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        ans = 0;
        dfs(1,0);
        cout<<ans<<endl;
    }
    return 0;
}
