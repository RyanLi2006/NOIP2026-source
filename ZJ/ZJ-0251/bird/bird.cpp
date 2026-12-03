#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define ull unsigned long long
using namespace std;
const int N=5005,b1=13331,b2=131,mod=1e9+7;
int C,T;
int n,p,ans;
int a[N];
map<pair<int,int>,bool> mp;
int powx(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=res*a%mod;
        b>>=1;a=a*a%mod;
    }
    return res;
}
pair<int,int> has(){
    pair<int,int> res={0,0};
    for(int i=1;i<=n;i++){
        res.first=res.first*b1+a[i];
        res.second=res.second*b2+a[i];
    }
    return res;
}
void dfs(){
    if(mp[has()]) return;
    mp[has()]=1;
    vector<int> b;int sum=0;
    for(int i=1;i<=n;i++){
        b.push_back(a[i]);
        sum+=a[i];
    }
    ans+=powx(p,sum);ans%=mod;
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            for(int k=i;k<=j;k++){
                for(int l=i;l<=j;l++) a[l]=k;
                dfs();
            }
            for(int l=i;l<=j;l++) a[l]=b[l-1];
        }
    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>p;mp.clear();
        for(int i=1;i<=n;i++) cin>>a[i];
        ans=0;dfs();
        cout<<ans<<endl;
    }
    return 0;
}
