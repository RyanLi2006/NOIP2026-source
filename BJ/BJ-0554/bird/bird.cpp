#include<iostream>
#define int long long
using namespace std;
const int N = 5000,MOD = 1e9 + 7;
int n,p,a[N + 1],flag[10],flag2[10],tmp[10],powp[N * N + 1],ans = 0;
void dfs(int step,int sum){
    if(step > n){
        ans = (ans + powp[sum]) % MOD;
        return ;
    }
    if(a[step] < max(flag[step],flag2[step]) && flag[step] == 1){
        for(int j = step + 1;j <= n;j++)
            tmp[j] = flag2[j],flag2[j] = step + 1;
        dfs(step + 1,sum + a[step]);
        for(int j = step + 1;j <= n;j++)
            flag2[j] = tmp[j],tmp[j] = 0;
    }
    else if(flag[step] == 1){
        for(int j = step + 1;j <= a[step];j++)
            tmp[j] = flag2[j],flag2[j] = step + 1;
        dfs(step + 1,sum + a[step]);
        for(int j = step + 1;j <= a[step];j++)
            flag2[j] = tmp[j],tmp[j] = 0;
    }
    for(int i = max(flag[step],flag2[step]);i <= n;i++){
        if(a[step] == i && flag[step] == 1) continue;
        if(i <= step) dfs(step + 1,sum + i);
        else{
            for(int j = step + 1;j <= i;j++)
                tmp[j] = flag[j],flag[j] = step + 1;
            dfs(step + 1,sum + i);
            for(int j = step + 1;j <= i;j++)
                flag[j] = tmp[j],tmp[j] = 0;
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>n>>p;
        powp[0] = 1;
        for(int i = 1;i <= n * n;i++)
            powp[i] = powp[i - 1] * p % MOD;
        for(int i = 1;i <= n;i++) cin>>a[i];
        if(true || C == 1 || C == 2){
            for(int i = 1;i <= n;i++) flag[i] = flag2[i] = 1;
            ans = 0;
            dfs(1,0);
            cout<<ans<<"\n";
        }
    }
}
