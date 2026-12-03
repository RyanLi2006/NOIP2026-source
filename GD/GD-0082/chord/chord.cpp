#define fastio ios::sync_with_stdio(0);cin.tie(0);
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=7e18;
// const int maxn=;

ll a,b;
bool input(){
    cin>>a>>b;
    if(a==b){
        printf("%lld\n",a);
        return 1;
    }
    if(a>b) swap(a,b);
    return 0;
}

vector<ll> yinzi;
vector<int> yinzicnt;
void calc_yinzi(ll x){
    yinzi.clear();
    yinzicnt.clear();
    for(int i=2;i*i<=x+5;++i){
        if(x%i==0){
            yinzi.push_back(i);
            yinzicnt.push_back(0);
        }
        while(x%i==0){
            yinzicnt[yinzicnt.size()-1]++;
            x/=i;
        }
    }
    if(x!=1){
        yinzi.push_back(x);
        yinzicnt.push_back(1);
    }

    // for(int j=0;j<yinzi.size();++j){
    //     cout<<yinzi[j]<<" "<<yinzicnt[j]<<endl;
    // }
}


ll get_nxt(ll x,ll k){
    if(x%k==0) return x;
    else return (x/k+1)*k;
}

ll ans=inf;
void check(ll k){
    // cout<<"yinzik:"<<k<<endl;
    ll nxta,nxtb;
    nxta=get_nxt(a,k);
    nxtb=get_nxt(b,k);
    ans=min(ans,nxta/k*nxtb);
}


void dfs(int i,ll now){
    if(i==yinzi.size()){
        check(now);
        return;
    }
    ll ki=1;
    for(int j=0;j<=yinzicnt[i];++j){
        dfs(i+1,now*ki);
        ki*=yinzi[i];
    }
}

void solve(){
    ll k=b-a;
    calc_yinzi(k);
    dfs(0,1);
}

void reset(){
    ans=inf;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    fastio;
    int ccc,T;
    cin>>ccc>>T;
    while(T--){
        bool ret=input();
        if(ret==1){
            reset();
            continue;
        }
        solve();
        printf("%lld\n",ans);
        reset();
    }
    return 0;
}