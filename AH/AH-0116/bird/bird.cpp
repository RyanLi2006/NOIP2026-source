#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ffor(i,j,k) for(int i=(j);i<=(k);i++)
#define rfor(i,j,k) for(int i=(k);i>=(j);i--)
#define vec vector
#define sta stack
#define pb push_back
#define pob pop_back
#define __ " "
int c;

const int Mod = 1e9+7;

ll power(ll a,ll b){
    ll ans = 1;
    while(b){
        if(b&1){
            ans*=a;
            ans%=Mod;
        }
        a*=a;a%=Mod;
        b>>=1;
    }
    return ans;
}
const int Mod2 = 1e9+6;
void solve3(){
    ll ans = 0;
    int n;ll p,x=1;
    cin>>n>>p;
    vec<ll>dp(n+1,0);


}
vec<int> chk(20,0),chk2(20,0),chk3(20,0);
int a[20];
map<vec<int>,bool>maps;
ll ans = 0,n,p;
void dfs(int x){
    if(x == 0){
        if(!maps[chk]){
            maps[chk]=1;
            ll sum = 0;
            ffor(i,1,n){
                sum+=chk[i];
            }
            ans += power(p,sum);
            ans%=Mod;
        }
        return ;
    }
    if(chk3[x]!=1 && (a[x] == 0 || a[x]>chk2[x])){
        vec<int>cun2 = chk2;
        ffor(i,1,x-1){
            chk2[i] = x-1;
        }
        chk[x] = a[x];
        dfs(x-1);
        chk2 = cun2;
    }
    ffor(i,1,chk2[x]){
        chk[x] = i;
        ll cun = chk2[i],cun2 = chk3[i];
        chk2[i] = x-1;
        chk3[i] = 1;
        dfs(x-1);
        chk2[i] = cun;
        chk3[i] = cun2;
    }
}
void solve(){
    if(c == 3){
        solve3();
        return;
    }
    maps.clear();
    cin>>n>>p;
    ffor(i,1,n)cin>>a[i],chk2[i] = n;
    dfs(n);
    cout<<ans<<endl;
    ans = 0;
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    cin>>c>>T;
    while(T--){
        solve();
    }return 0;
}