#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAX = 1e18 + 10;
vector<int> primes;
int qpow(int a,int b){
    int ans=1;
    while(b){
        if(b&1) ans*=a;
        a *=a;
        b/=2;
    }
    return ans;
}
void solve(){
    int a,b;cin>>a>>b;
    ll ans=MAX;
    int d = max(a-b,b-a);
    if(d==0 || d==1){
        if(d==0) ans=(ll)a;
        else ans = 1ll*a*b;
    }
    else{
        vector<int> ys;
        vector<int> zys;
        vector<int> cs;
        for(int i=0;i<primes.size();){
            if(d==1) break;
            if(d%primes[i]==0){
                if(!zys.empty()){
                    if(zys[zys.size()-1]!=primes[i]){
                        zys.push_back(primes[i]);
                        cs.push_back(1);
                    }
                    else{
                        cs[cs.size()-1]++;
                    }
                }
                else{
                    zys.push_back(primes[i]);
                    cs.push_back(1);
                }
                d/=primes[i];
            }
            else i++;
        }
        if(d>1) {
            zys.push_back(d);
            cs.push_back(1);
        }
        ys.push_back(1);
        for(int i=0;i<zys.size();i++){
            int p=zys[i],c=cs[i],sz=ys.size();
            for(int j=1;j<=c;j++){
                for(int k=0;k<sz;k++){
                    int x=ys[k];
                    ys.push_back(x*qpow(p,j));
                } 
            }
        }
        for(auto f:ys){
            int x= 0;
            if(a%f!=0) x=f-(a%f);
            ans = min(ans,1ll*(a+x)*(b+x)/f);
        }
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,t;cin>>c>>t;
    bool cp[100005];
    for(int i=1;i<=1e5;i++){
        cp[i]=true;
    }
    for(int i=2;i<=1e3;i++){
        if(!cp[i]) continue;
        for(int j=2;j<=1e5/i;j++) cp[j*i]=false;
    }
    for(int i=2;i<=1e5;i++){
        if(cp[i]) primes.push_back(i);
    }
    while(t--)solve();
    return 0;
}