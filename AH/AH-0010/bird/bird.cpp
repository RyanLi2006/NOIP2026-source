#include <bits/stdc++.h>
#define ll long long
#define up(i,a,b) for (int i=(a);i<=(b);i++)
#define down(i,a,b) for (int i=(a);i>=(b);i--)
using namespace std;
const int mod=1e9+7;
ll ksm(ll k,int x){
    ll rt=1;
    while (x){
        if (x&1) rt=rt*k%mod;
        k=k*k%mod,x>>=1;
    }
    return rt;
}
void add(ll &a,ll b){if ((a+=b)>=mod) a-=mod;}

//id -> [l,r] -> no crossing!!!

namespace solve1{
    const int N=8;
    int n;ll P;
    int p[N],res[N];
    int L[N],R[N];
    vector<int> a;
    set<int> s;
    void dfs(int pos){
        if (pos<=n){
            int cnt=p[pos];
            down(l,cnt,1){
                up(r,cnt,n){
                    L[cnt]=l,R[cnt]=r;
                    dfs(pos+1);
                }
            }
        }
        vector<int> v=a;
        up(i,1,pos-1){
            int x=p[i];
            up(j,L[x],R[x]) v[j-1]=x;
        }
        ll tmp=0;
        down(i,n-1,0) tmp=tmp*10+v[i];
        s.insert(tmp);
    }
    void solve(){
        s.clear();
        cin>>n>>P;
        a.clear();
        up(i,1,n){
            int x;cin>>x;
            a.emplace_back(x);
            p[i]=i;
        }
        do{
            dfs(1);
        }while (next_permutation(p+1,p+n+1));
//        cout<<s.size()<<'\n';
        ll ans=0;
        for (int tmp:s){
//            cout<<"checkv: ";
//            for (int x:v) cout<<x<<' ';cout<<'\n';
            int sum=0;
            while (tmp) sum+=tmp%10,tmp/=10;
            add(ans,ksm(P,sum));
        }
        cout<<ans<<'\n';
    }
}//4pts

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;cin>>c>>t;
    while (t--){
        solve1::solve();
    }

    return 0;
}
