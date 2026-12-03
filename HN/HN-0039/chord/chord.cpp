#include<iostream>
#include<algorithm>
#include<vector>

#define int long long

using namespace std;

const int lim=1e5;

bool vis[lim+5];
int pr[lim+5],tail;

static inline int lcm(int x,int y){
    return x/__gcd(x,y)*y;
}

int a,b,ans;
vector<pair<int,int>>vec;

static inline void dfs(int i,int d){
    if(i==(int)vec.size()){
        if(d>=a){
            // x=d-a
            ans=min(ans,lcm(d,b+d-a));
        }
        return;
    }
    dfs(i+1,d);
    for(int j=1;j<=vec[i].second;++j){
        d*=vec[i].first;
        dfs(i+1,d);
    }
}

static inline void solve(){
    cin>>a>>b;
    if(a>b)
        swap(a,b);
    int x=b-a;
    vec.clear();
    for(int i=1;;++i){
        int p=pr[i];
        if(p*p>x)
            break;
        if(x%p==0){
            int c=0;
            while(x%p==0){
                x/=p;
                ++c;
            }
            vec.push_back({p,c});
        }
    }
    if(x>1)
        vec.push_back({x,1});
    ans=lcm(a,b);
    if(a!=b){
        int k=(b-1)/(b-a);
        if(k*(b-a)>=a)
            ans=min(ans,lcm(k*(b-a),k*(b-a)-a+b));
    }
    dfs(0,1);
    cout<<ans<<'\n';
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    for(int i=2;i<=lim;++i){
        if(!vis[i])
            pr[++tail]=i;
        for(int j=1;j<=tail&&i*pr[j]<=lim;++j){
            vis[i*pr[j]]=true;
            if(i%pr[j]==0)
                break;
        }
    }
    int _id,T;
    cin>>_id>>T;
    while(T--)
        solve();
    return 0;
}