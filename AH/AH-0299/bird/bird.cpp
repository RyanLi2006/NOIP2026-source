#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1000000007;
int a[5005],n,p,b[5005],ans;
struct node{
    int id;
    bool operator <(node h)const{
        return h.id>id;
    }
};
priority_queue<node>q,sq;
int ksm(int n,int m){
    int ans;
    ans = 1;
    while(m){
        if(m%2){
            ans = ans*n%mod;
        }
        n = n*n%mod;
        m = m/2;
    }
    return ans;
}
void dfs(int now,int sum,int used){
    if(now>n){
        ans = (ans+ksm(p,sum))%mod;
        return;
    }
    stack<int>df,dsf;
    while(!q.empty() && b[q.top().id]<now){
        df.push(q.top().id);
        q.pop();
    }
    while(!used && !sq.empty() && b[sq.top().id]<now){
        dsf.push(sq.top().id);
        sq.pop();
    }
    int st,f;
    f = 0;
    st = max((q.empty()?0:q.top().id),(sq.empty()?0:sq.top().id));
    for(int i = st+1;i<=n;i++){
        if(i == a[now]){
            continue;
        }
        if(i>now && !f){
            f = 1;
            q.push({now});
        }
        b[now] = i;
        dfs(now+1,sum+i,used);
    }
    if(now!=n){
        q.pop();
    }
    if(a[now]>now){
        sq.push({now});
        b[now] = a[now];
        dfs(now+1,sum+a[now],used);
        sq.pop();
    }else if(q.empty() || a[now]>q.top().id){
        b[now] = a[now];
        if(!sq.empty() && a[now]<=sq.top().id){
            sq.push({now});
            dfs(now+1,sum+a[now],1);
            sq.pop();
        }else{
            dfs(now+1,sum+a[now],used);
        }
    }
    while(!df.empty()){
        q.push({df.top()});
        df.pop();
    }
    while(!dsf.empty()){
        sq.push({dsf.top()});
        dsf.pop();
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i = 1;i<=n;i++){
            cin>>a[i];
        }
        ans = 0;
        while(!q.empty()){
            q.pop();
        }
        while(!sq.empty()){
            sq.pop();
        }
        dfs(1,0,0);
        cout<<ans<<"\n";
    }
    return 0;
}
