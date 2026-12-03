#include <bits/stdc++.h>
#define int long long 
using namespace std;
int c,t;
int n,p;
const int MOD = 1e9+7;
struct node2{
    vector<int> a;
    bool operator < (const node2 A)const{
        return a<A.a;
    }
};
map<node2,int> mp2;
int ans;
void dfs(node2 x){
    if (mp2.count(x)) return ;
    mp2[x]=1;
    int cnt=0;
    for (int i=1;i<=n;i++){
        cnt+=x.a[i];
    }
    int tmp=1;
    for (int i=1;i<=cnt;i++){
        tmp=(p*tmp)%MOD;
    }
    ans=(ans+tmp)%MOD;
    for (int i=1;i<=n;i++){
        for (int j=1;j<=n;j++){
            for (int k=j;k<=n;k++){
                if (j<=i&&i<=k){
                auto tmp=x;                 
                for (int m=j;m<=k;m++){
                    tmp.a[m]=i;
                }
                dfs(tmp);
                }
            }
        }
    }
}
void solve(){
    mp2.clear();
    ans=0;
    cin>>n>>p;
    if (n==1){
        int a;
        cin>>a;
        if (a==1){
            cout<<p<<"\n";
        }
        else if (a==0){
            cout<<p+1<<"\n";
        }
    }
    else if (n==2){
        int a1,a2;
        cin>>a1>>a2;
        node2 tmp;
        tmp.a.push_back(0);
        tmp.a.push_back(a1);
        tmp.a.push_back(a2);
        dfs(tmp);
        cout<<ans<<"\n";
    }
    else if (n==3){
        int a1,a2,a3;
        node2 tmp;
        cin>>a1>>a2>>a3;
        tmp.a.push_back(0);
        tmp.a.push_back(a1);
        tmp.a.push_back(a2);
        tmp.a.push_back(a3);
        dfs(tmp);
        cout<<ans<<"\n";
    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    for (int z=1;z<=t;z++){
        solve();
    }
    return 0;
}