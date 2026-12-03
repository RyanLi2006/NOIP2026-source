#include <bits/stdc++.h>
#define int long long
using namespace std;
vector<int> v,s;
int n,p;
int ans;
//bool k[5005];
int mod=1000000007;
int ps(int x,int c){
    int res=1;
    while(c){
        if(c&1==1){
            res*=x;
            res%=mod;
        }
        x*=x;
        x%=mod;
        c>>=1;
    }
    return res;
}
map<vector<int>,bool> m;
void check(){
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=s[i];
       // cout<<s[i]<<' ';
    }
   // cout<<sum<<endl;
    if(m[s]==1)return;
    m[s]=1;
  //  cout<<"fdsa"<<endl;
    //cout<<sum<<endl;
    ans+=ps(p,sum);
}
void dfs(int x){

    if(x>n){
        check();
        return;
    }
    dfs(x+1);
    bool f=0;
    vector<int> vs;
    vs.push_back(0);
    for(int i=1;i<=n;i++)vs.push_back(s[i]);
    for(int i=x;i<=n;i++){
            s[i]=x;
            if(v[i]!=x)f=1;
        for(int j=x;j>=1;j--){
            s[j]=x;
            if(v[j]!=x) f=1;
            if(f)dfs(x+1);
        }
    }
    for(int i=1;i<=n;i++){
        s[i]=vs[i];
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        ans=0;
        cin>>n>>p;
        v.clear();
        s.clear();
        v.push_back(0);
        s.push_back(0);
        m.clear();
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            v.push_back(x);
            s.push_back(x);

        }
       // cout<<"fdsaa"<<endl;
        dfs(1);
        cout<<ans<<endl;
        //cout<<"fdsaa"<<endl;
    }

    return 0;
}

