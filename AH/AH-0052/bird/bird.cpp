#include<iostream>
#include<cstdio>
#include<cstring>
#define MOD 1000000007
#define ll long long
#define MAXN 5010
using namespace std;

ll qpow(ll a,ll b){
    ll tmp=a,res=1;
    while(b){
        if(b%2==1){
            res=res*tmp%MOD;
        }
        b/=2;
        tmp=tmp*tmp%MOD;
    }
    return res;
}

int c,T;
int n;
ll p;
ll a[MAXN];


ll ans12=0,n12[MAXN];
bool ff[10];
ll ac[MAXN];
bool check12(){
    memset(ff,0,sizeof(ff));
    for(int i=1;i<=n;i++){
        ac[i]=a[i];
        if(n12[i]!=a[i]) ff[n12[i]]=true;
    }
    for(int i=1;i<=n;i++){
        int fcnt=0;
        for(int j=1;j<=n;j++){
            if(n12[j]==a[j]&&ff[j]){
                ff[n12[j]]=true;
                fcnt++;
            }
        }
        if(fcnt==0) break;
    }
    for(int i=1;i<=n;i++){
        if(ff[i]){
            ac[i]=0;
            if(n12[i]==0) return false;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            /*if(n12[i]==j&&n12[j]==i){
                if(a[i]!=j&&a[j]!=i) return false;
            }
            if(n12[i]==0&&n12[j]==i) return false;
            if(n12[j]==0&&n12[i]==j) return false;*/
            //cout<<i<<" "<<j<<" "<<(n12[i]>n12[j]&&n12[j]>=i&&n12[i]<=j)<<" "<<(n12[i]!=a[i]||n12[j]!=a[j])<<endl;
            if(n12[i]>n12[j]&&n12[j]<=i&&n12[i]>=j){
                if(n12[i]!=ac[i]||n12[j]!=ac[j]) return false;
            }
        }
    }
    return true;
}

void dfs12(int u,ll sum){
    if(u>n){
        if(check12()){
            //for(int i=1;i<=n;i++) cout<<n12[i]<<" ";
            //cout<<endl;
            ans12=(ans12+qpow(p,sum))%MOD;
        }
        return ;
    }
    for(ll i=0;i<=n;i++){
        n12[u]=i;
        if(i==0&&a[u]!=0) continue;
        dfs12(u+1,sum+i);
    }
    return ;
}

void solve12(){
    ans12=0;
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    dfs12(1,0);
    cout<<ans12<<"\n";
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    cin>>c>>T;
    while(T--){
        solve12();
    }
    return 0;
}
