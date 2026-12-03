#include <bits/stdc++.h>
#define lint __int128
#define int long long
#define Il inline
#define fi first
#define se second
#define vec vector
#define pb push_back
#define IT ::iterator
#define p_q priority_queue

using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
typedef unsigned long long ull;
typedef double db;
const int N=100,Inf=1e18;
const db eps=1e-9;

// bool P1;

int testcase,a,b,T,ans;
vec<pii>v;

Il void dfs(int p,int c){
    if(p>=(int)v.size()){
        if(a%c!=b%c)return;
        int x=(c-a%c)%c;
        // cout<<"CHECK: "<<c<<' '<<(a+x)<<' '<<(b+x)<<'\n';
        ans=min(ans,(a+x)*(b+x)/c);
        return;
    }
    for(int i=0,t=1;i<=v[p].se;i++,t*=v[p].fi){
        dfs(p+1,c*t);
    }
    return;
}

Il void sayonara(){
    cin>>a>>b;
    if(a>b){
        swap(a,b);
    }
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    int c=b-a;
    for(int i=2;i*i<=c;i++){
        int t=0;
        while(!(c%i)){
            c/=i,t++;
        }
        if(t){
            v.pb({i,t});
        }
    }
    if(c>1){
        v.pb({c,1});
    }
    ans=Inf,dfs(0,1);
    cout<<ans<<'\n';
    return;
}

Il void Init(){
    v.resize(0);
    return;
}

// bool P2;

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    // cout<<abs((&P1)-(&P2))/1024/1024;return 0;
    cin>>testcase>>T;
    while(T--){
        sayonara(),Init();
    }
    return 0;
}