#include<bits/stdc++.h>
#define ll long long
const int N=5005;
const int mod=1e9+7;
using namespace std;
int c,t;
int n,p;
int a[N],b[N],d[N];
int x[10];
long long ans=0;
ll qpow(ll a,ll n){
    ll res=1;
    while(n){
        if(n&1) res=res*a%mod;
        a=a*a%mod;
        n>>=1;
    }
    return res;
}
vector<int> v;
set<vector<int>> s1;
void dfs(int u){
    if(u>n){
        long long s=0;
        v.clear();
        for(int i=1;i<=n;i++){
            v.push_back(b[i]);
            s+=b[i];
        }
        if(s1.find(v)==s1.end()){
            // for(int i=1;i<=n;i++) cout<<b[i]<<" ";
            // cout<<endl;
        //cout<<s<<endl;
            ans+=qpow(p,s);
            ans%=mod;
            s1.insert(v);
        }
        return;
    }
    for(int i=1;i<=x[u];i++){
        for(int j=x[u];j<=n;j++){
            vector<int> v1;
            v1.clear();
            for(int k=i;k<=j;k++){
                v1.push_back(b[k]);
                b[k]=x[u];
            }
            // cout<<u<<endl;
            // for(int k=1;k<=n;k++){
            //     cout<<b[k]<<" ";
            // }
            // cout<<endl;
            dfs(u+1);
            int p=0;
            for(int k=i;k<=j;k++){
                b[k]=v1[p];
                p++;
            }
        }
    }
    dfs(u+1);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c<=2){
            ans=0;
            for(int i=1;i<=n;i++) x[i]=i;
            do{
                for(int i=1;i<=n;i++){
                    b[i]=a[i];
                }
                dfs(1);
            }while(next_permutation(x+1,x+1+n));
            cout<<ans<<endl;
        }
    }
    return 0;
}