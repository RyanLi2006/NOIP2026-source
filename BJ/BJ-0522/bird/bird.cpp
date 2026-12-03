#include<bits/stdc++.h>
#define ull unsigned long long
#define pii pair<int,int>
using namespace std;

const int N=7,P=1e9+7;
const ull base=233;
int pw[N*N];
int n,p;

struct State{
    int a[N];
    void change(int L,int R,int c){
        for(int i=L;i<=R;i++)a[i]=c;
    }
    ull ha(){
        ull h=0;
        for(int i=1;i<=n;i++)h=h*base+a[i];
        return h;
    }
    int w(){
        int s=0;
        for(int i=1;i<=n;i++)s+=a[i];
        return pw[s];
    }
};

int a[N];
int ans=0;

unordered_set<ull> vis;

void dfs(State s){
    ull h=s.ha();
    if(vis.count(h))return;
    vis.insert(h);
    // for(int i=1;i<=n;i++){
    //     cerr<<s.a[i]<<" ";
    // }
    // cerr<<endl;
    ans=(ans+s.w())%P;
    for(int c=1;c<=n;c++)for(int l=1;l<=c;l++)for(int r=c;r<=n;r++){
        State t=s;
        t.change(l,r,c);
        dfs(t);
    }
}

void dfs2(int now,State s){
    if(now>n){
        if(!vis.count(s.ha())){
            for(int i=1;i<=n;i++){
                cerr<<s.a[i]<<" ";
            }
            cerr<<endl;
        }
        return;
    }
    for(int c=0;c<=n;c++){
        State t=s;
        t.a[now]=c;
        dfs2(now+1,t);
    }
}

string output(int s){
    string res;
    for(int i=1;i<=n;i++){
        if(s>>(i-1)&1){
            res+=" "+to_string(i);
        }
    }
    return res+" ";
}

void solve(){
    cin>>n>>p;
    State s;
    for(int i=1;i<=n;i++)cin>>s.a[i];
    pw[0]=1;
    for(int i=1;i<=n*n;i++)pw[i]=1LL*pw[i-1]*p%P;
    vis.clear();
    ans=0;
    dfs(s);

    // State tt;
    // dfs2(1,tt);
    cout<<ans<<"\n";
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int CASE,T;
    cin>>CASE>>T;
    while(T--){
        solve();
    }
    return 0;
}