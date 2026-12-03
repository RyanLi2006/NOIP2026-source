#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int tstcs,t;
int a,b;
struct node{
    int val,cnt;
};
vector<node>pr;
int tot;
ll ans;
inline ll gcd(ll a,ll b){
    if(!b)return a;
    return gcd(b,a%b);
}
inline ll lcm(ll a,ll b){
    return a*b/gcd(a,b);
}
void dfs(int stp,ll d){
    if(stp==tot){
        ll x=d-a%d;
        ans=min(ans,lcm(a+x,b+x));
        return ;
    }
    ll p=pr[stp].val;
    dfs(stp+1,d);
    for(int i=1;i<=pr[stp].cnt;i++){
        d*=p;
        dfs(stp+1,d);
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>tstcs>>t;
    while(t--){
        pr.clear();
        cin>>a>>b;
        ans=lcm(a,b);
        if(a==b)cout<<a<<'\n';
        else{
            if(b<a)swap(a,b);
            int x=b-a;
            for(int i=2;1ll*i*i<=x;i++){
                if(x%i==0){
                    node res={i,0};
                    while(x%i==0){
                        ++res.cnt;
                        x/=i;
                    }
                    pr.emplace_back(res);
                }
            }
            if(x>1){
                pr.emplace_back((node){x,1});
            }
            tot=pr.size();
            dfs(0,1);
            cout<<ans<<'\n';
        }
    }
    return 0;
}