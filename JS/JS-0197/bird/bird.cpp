#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll len=5e3+10,mod=1e9+7,M=9e5;
int c,T;
ll n,p,ans;
ll qp(ll base,ll pw){
    ll res=1;
    while(pw){
        if(pw&1)res=base*res%mod;
        base=base*base%mod;
        pw>>=1;
    }
    return res;
}
ll a[len];
int b[10];
ll dp[len][len];
bool flg[M];
void bfs(ll x){
    memset(flg,0,sizeof(flg));
    queue<ll>myque;
    myque.push(x);
    while(!myque.empty()){
        ll nw=myque.front();
        myque.pop();
        if(flg[nw])continue;
        flg[nw]=1;
        int b[10];
        ll k=nw,kk=0;
        for(int i=n;i>=1;i--){
            b[i]=k%(n+1);
            k/=(n+1);
            kk+=b[i];
        }
        ans=(ans+qp(p,kk))%mod;
        for(int i=1;i<=n;i++){
            for(int l=1;l<=n;l++){
                for(int r=l;r<=n;r++){
                    if(i<l||r<i)continue;
                    ll tmp=0,kk;
                    for(int j=1;j<=n;j++){
                        tmp*=(n+1);
                        if(j<=r&&j>=l)tmp+=i;
                        else tmp+=b[j];
                    }
                    myque.push(tmp);
                }
            }
        }
    }
    return ;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c==1||c==2){
            int nw=0;
            for(int i=1;i<=n;i++){
                nw*=(n+1);
                nw+=a[i];
            }
            bfs(nw);
            cout<<ans<<'\n';
            continue;
        }
        else{
            for(int i=1;i<=n;i++){
                for(int j=1;j<=n;j++){
                    for(int k=1;k<=n;k++){
                        for(int l=1;l<=n;l++){
                            if(l>=j)continue;
                            dp[i][j]=(dp[i][j]+dp[k][l]*qp(p,(k-i)*j));
                        }
                    }
                }
            }
            ll ans=0;
            for(int i=1;i<=n;i++)ans+=dp[i][j],ans%=mod;
            cout<<ans<<'\n';
        }
    }
    return 0;
}
//zhe ge shu ju fan wei
//dp, ran er wo bu hui xieQAQ
//10:45 yao pian wan T3 T4
//n^3???
//xia ku le
//ke neng jia le
//wo yao yan jiu yi xia
//hao ba zhen de jia le

