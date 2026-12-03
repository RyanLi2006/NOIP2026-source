#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int mem[5010];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while (T--){
        int n,p;
        cin>>n>>p;
        for (int i=1;i<=n;i++) cin>>mem[i];
        if (n==1){
            if (mem[1]==1) cout<<p%mod;
            else cout<<(p+1)%mod;
        } else if(n==2){
            if (mem[1]==0&&mem[2]==0) cout<<(1+p%mod+pow(p,2)*2%mod+pow(p,3)%mod+pow(p,4)%mod)%mod;
            if (mem[1]==0&&mem[2]==1) cout<<(p%mod+pow(p,2)*2%mod+pow(p,3)%mod+pow(p,4)%mod)%mod;
            if (mem[1]==0&&mem[2]==2) cout<<(pow(p,2)*2%mod+pow(p,3)%mod+pow(p,4)%mod)%mod;
            if (mem[1]==1&&mem[2]==0) cout<<(p%mod+pow(p,2)%mod+pow(p,3)%mod+pow(p,4)%mod)%mod;
            if (mem[1]==1&&mem[2]==1) cout<<(p%mod+pow(p,2)%mod+pow(p,4)%mod)%mod;
            if (mem[1]==1&&mem[2]==2) cout<<(p%mod+pow(p,2)%mod+pow(p,4)%mod)%mod;
            if (mem[1]==2&&mem[2]==0) cout<<(p%mod+pow(p,2)*2%mod+pow(p,3)%mod+pow(p,4)%mod)%mod;
            if (mem[1]==2&&mem[2]==1) cout<<(pow(p,2)%mod+pow(p,3)*2%mod+pow(p,4)%mod)%mod;
            if (mem[1]==2&&mem[2]==2) cout<<(pow(p,2)%mod+pow(p,3)%mod+pow(p,4)%mod)%mod;
        }
    }
    return 0;
}
