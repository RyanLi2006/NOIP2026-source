#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fr(i,s,e) for(int i=s;i<=e;i++)
#define dfr(i,s,e) for(int i=s;i>=e;i--)
#define fi first
#define se second
#define pb push_back
#define endl '\n'
const int mod=1e9+7;
const int N=510;
int f[2][N][N],c,a[N];
void upd(int &u,int v){
    u+=v;
    if(u>=mod)u-=mod;
}
int pw[N],q[N];
int tv[N],n,tres=0;
bitset<117649> vs;
void dfs(){
    int zt=0;
    fr(i,1,n)zt=zt*7+tv[i];
    if(vs[zt])return;
    vs[zt]=1;
    int sm=0;
    int bak[7];
    fr(i,1,n)bak[i]=tv[i],sm+=tv[i];
    upd(tres,pw[sm]);
    fr(i,1,n){
        fr(l,1,i){
            fr(r,i,n){
                fr(k,l,r)tv[k]=i;
                dfs();
                fr(k,l,r)tv[k]=bak[k];
            }
        }
    }
}
void solve(){
    int p;
    cin >> n >> p;
    fr(i,1,n)cin >> a[i];
    if(c==1||c==2){
        fr(i,1,n)tv[i]=a[i];
        vs=0;
        pw[0]=1;
        fr(i,1,n*n)pw[i]=pw[i-1]*p%mod;
        tres=0;
        dfs();
        cout << tres << endl;
    }
    else if(c==3){
        pw[0]=1;
        fr(i,1,n)pw[i]=pw[i-1]*p%mod;
        fr(i,1,n)q[i]=(q[i-1]+pw[i])%mod;
        f[0][0][0]=1;
        fr(i,1,n){
            fr(j,0,n)
                fr(k,0,n)f[i&1][j][k]=0;
            fr(j,0,n){
                fr(k,0,n){
                    if(j-1>=0)upd(f[i&1][j-1][k+1],f[(i-1)&1][j][k]*(q[n]-q[i-1]+mod)%mod);
                    upd(f[i&1][j+1][k],f[(i-1)&1][j][k]*q[i]%mod);
                    upd(f[i&1][j][k],f[(i-1)&1][j][k]*q[n]%mod);
                // cout << f[(i-1)&1][j][k] << " ";
                }
               // cout << endl;
            }
          //  cout << endl;
        }
        int res=0;
        fr(i,0,n){
            if(i&1)upd(res,mod-f[n&1][0][i]);
            else upd(res,f[n&1][0][i]);
        }
        cout << res << endl;
    }
    else if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
        pw[0]=1;
        fr(i,1,n)pw[i]=pw[i-1]*p%mod;
        fr(i,1,n)q[i]=(q[i-1]+pw[i])%mod;
        f[0][0][0]=1;
        fr(i,1,n){
            fr(j,0,n)
                fr(k,0,n)f[i&1][j][k]=0;
            fr(j,0,n){
                fr(k,0,n){
                    if(j-1>=0)upd(f[i&1][j-1][k+1],f[(i-1)&1][j][k]*(q[n]-q[i-1]+mod)%mod);
                    upd(f[i&1][j+1][k],f[(i-1)&1][j][k]*q[i]%mod);
                    upd(f[i&1][j][k],f[(i-1)&1][j][k]*(q[n]+1)%mod);
                }
            }
        }
        int res=0;
        fr(i,0,n){
            if(i&1)upd(res,mod-f[n&1][0][i]);
            else upd(res,f[n&1][0][i]);
        }
        cout << res << endl;
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int t;
    cin >> c >> t;
    while(t--)solve();
    return 0;
}
