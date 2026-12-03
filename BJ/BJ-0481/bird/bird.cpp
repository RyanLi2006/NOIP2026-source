#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define pb emplace_back
#define mod (1000000007ll)
#define fir first
#define sec second
#define pii pair<int,int>
#define gcd __gcd
#define inf (1000'000'000'000'000'000ll)
using namespace std;
int c,t;
int n;
ll p,ans,qpow[1005];
set<vector<int> >st;
queue<vector<int> >q;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        qpow[0]=1;
        for(int i=1;i<=1000;i++)qpow[i]=qpow[i-1]*p%mod;
        ans=0;
        vector<int>now;
        for(int i=1,j;i<=n;i++)cin>>j,now.pb(j);
        st.clear();
        st.insert(now);
        q.push(now);
        while(!q.empty()){
            vector<int>x=q.front();q.pop();
        // cout<<"x=";
        // for(auto i:x)cout<<i<<" ";cout<<"\n";
            for(int u=1;u<=n;u++){
                for(int l=1;l<=u;l++){
                    for(int r=u;r<=n;r++){
                        vector<int>to;
                        for(int i=1;i<=n;i++)to.pb(x[i-1]);
                        for(int i=l;i<=r;i++)to[i-1]=u;
                        if(st.find(to)==st.end()){
                            st.insert(to);
                            q.push(to);
        // cout<<"to=";
        // for(auto i:to)cout<<i<<" ";cout<<"\n";
                        }
                    }
                }
            }
        }
        for(auto i:st){
            int cnt=0;
            for(auto j:i)cnt+=j;
            (ans+=qpow[cnt])%=mod;
        }
        cout<<ans<<"\n";
    }
    
    return 0;
}