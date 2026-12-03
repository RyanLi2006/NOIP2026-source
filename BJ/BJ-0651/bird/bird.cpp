#include<bits/stdc++.h>
using namespace std;
int c,t,n,p;
constexpr int mod=1000000007;
vector<int> a(5005,0);
unordered_set<long long> s;
long long cd(vector<int>& x){
    long long h=0;
    for(int i=1;i<=n;i++){
        h=h*(n+1)+x[i];
    }
    // cout<<h<<'\n';
    return h;
}
long long ans=0;
long long ksm(long long a,int b){
    long long res=1;
    while(b){
        // cout<<res<<'\n';
        res=(b&1?res*a%mod:res);
        a=a*a%mod;
        b>>=1;
    }return res;
}
void ck(vector<int>& x){
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=x[i];
        // cout<<x[i]<<' ';
    }//cout<<'\n';
    ans=(ans+ksm(p,sum))%mod;
}
void dfs(int step,vector<int> x){
    if(s.find(cd(x))!=s.end()){
        return ;
    }
    // cout<<step<<'\n';
    // if(step>n)return ;
    ck(x);
    long long k=cd(x);
    s.insert(k);
    vector<int> nw(n+5,0);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            for(int k=i;k<=n;k++){
                for(int l=1;l<=n;l++){
                    nw[l]=x[l];
                    // cout<<"t\n";
                }
                // cout<<1<<'\n';
                fill(nw.begin()+j,nw.begin()+k+1,i);
                dfs(step+1,nw);
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        ans=0;
        s.clear();
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(0,a);
        cout<<ans<<'\n';
    }
    return 0;
}