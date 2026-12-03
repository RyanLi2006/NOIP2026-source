#include <bits/stdc++.h>
using namespace std;
#define int long long
#define F(i, a, b) for (int i = (a); i <= (b); i++)
#define DF(i, a, b) for (int i = (a); i >= (b); i--)
inline void chkmin(int& a, int b) { if (a > b) a = b; }
inline void chkmax(int& a, int b) { if (a < b) a = b; }

const int N=1000010,mod=1e9+7;

int n,p,a[N],state,perm[N],m;
int b[N],L[N],R[N];
int bann[N];
int res;

int qmi(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod,b>>=1;
    }
    return res;
}

unordered_map<unsigned int, bool> mp;

// int operations;

void dfs(int u) {
    if(u>n) {
        F(i,1,n) b[i] = a[i];
        F(i,1,n) {
            F(j,L[i],R[i]) b[j] = perm[i];
        }
        unsigned int hsh=0;
        F(i,1,n) hsh=hsh*341799+b[i];
        if (!mp.count(hsh)) {
            // ++operations;
            mp[hsh]=1;
            // F(i,1,n) cout << b[i] << " "; cout << "\n";
            // F(i,1,n)cout<<"("<<L[i]<<", "<<R[i]<<", "<<perm[i]<<") "; cout << "\n";
            int sum=0;
            F(i,1,n) sum+=b[i];
            (res+=qmi(p,sum)) %= mod;
        }
        return;
    }
    L[u]=-1,R[u]=-2;
    dfs(u+1);
    // int minl=1,maxr=n;
    int minl=perm[u],maxr=perm[u];
    while(minl>1&&!bann[minl-1]) minl--;
    while(maxr<n&&!bann[maxr+1]) maxr++;
    F(ll,minl,perm[u]) F(rr,perm[u],maxr) bann[ll]=bann[rr]=1, L[u]=ll, R[u]=rr, bann[ll]=bann[rr]=0, dfs(u+1);
}

void solve() {
    res=0;
    mp.clear();
    cin>>n>>p;
    F(i,1,n) cin>>a[i];
    F(i,1,n) perm[i]=i;
        do {
            dfs(1);
        } while (next_permutation(perm+1,perm+n+1));
    // cout<<"operations = "<<operations<<"\n";
    // do {
        // dfs(1);
    // }while (next_permutation(perm+1,perm+n+1));
    cout<<res<<"\n";
}

signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c, te;cin>>c>>te;while(te--)solve();
    return 0;
}