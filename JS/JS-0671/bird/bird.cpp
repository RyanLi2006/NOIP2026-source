#include<bits/stdc++.h>
#define ll long long
const int mod=1e9+7,N=85;
using namespace std;
map<string,bool> vis;
int cc,T;
ll n,p;
ll qpow(ll a,ll b){
    ll ans=1,x=a;
    while (b){
        if (b&1) ans=ans*x%mod;
        x=x*x%mod;
        b>>=1;
    }
    return ans;
}
ll val(string s){
    ll sum=0;
    for (int i=1;i<=n;i++) sum+=s[i]-'0';
    return qpow(p,sum);
}
void sub12(){
    while (T--){
        ll ans=0;
        cin>>n>>p;
        vis.clear();
        string S=" ";
        for (int i=1;i<=n;i++){
            char ch;
            cin>>ch;
            S+=ch;
        }
        vis[S]=1;
        queue<string> q;
        q.push(S);
        while (!q.empty()){
            string s=q.front();
            (ans+=val(s))%=mod;//cout<<s<<' ';
            q.pop();
            for (int x=1;x<=n;x++){
                for (int l=1;l<=x;l++){
                    for (int r=x;r<=n;r++){
                        string t=s;
                        for (int i=l;i<=r;i++){
                            t[i]=x+'0';
                        }
                        if (!vis[t]){
                            vis[t]=1;
                            q.push(t);
                        }
                    }
                }
            }
        }
        cout<<ans<<'\n';
    }
}
ll a[N],dp[N][N][N],s[N];
ll query(int l,int r,int x){
    if (x==0) return qpow(p,s[r]-s[l-1]);
    return qpow(p,(r-l+1)*x);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>cc>>T;
    if (cc==1||cc==2){
        sub12();
        return 0;
    }
    else{
        while (T--){
            int n;
            cin>>n>>p;
            for (int i=1;i<=n;i++) cin>>a[i];
            for (int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
            for (int i=n;i>=1;i--){
                for (int j=i;j<=n;j++){
                    for (int k=0;k<=n;k++){
                        if (k&&(k<i||k>j)) continue;
                        if (k&&(a[i]==k||a[j]==k)) continue;//cout<<i<<' '<<j<<' '<<k<<'\n';
                        dp[i][j][k]=query(i,j,k);
                        for (int l=i;l<=j;l++){
                            for (int r=l;r<j;r++){
                                for (int x=l;x<=r;x++){
                                    dp[i][j][k]=(dp[i][j][k]+query(i,l-1,k)*dp[l][r][x]%mod*dp[r+1][j][k])%mod;
                                }
                            }
                        }
                        if (k) (dp[i][j][0]+=dp[i][j][k])%=mod;
                    }
                }
            }//cout<<dp[1][n][0]<<' '<<dp[1][n][1]<<' '<<dp[1][n][2]<<' '<<dp[2][2][2]<<' '<<query(2,2,2)<<'\n';
            ll ans=0;
            cout<<dp[1][n][0]<<'\n';
        }
    }
}
/*
0 1
3 1
0 0 0
*/
