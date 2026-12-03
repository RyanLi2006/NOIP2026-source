#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e9+7,maxn=5005;
int n,p,ans;
vector<int> a;
map<vector<int>,bool> mp;
int fastmi(int x,int y){
    if(y==0){
        return 1;
    }
    if(y==1){
        return x%inf;
    }
    int yy=fastmi(x,y/2);
    if(y%2==0){
        return (yy*yy)%inf;
    }
    return (((yy*yy)%inf)*x)%inf;
}
void dfs(vector<int> x){
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=x[i];
        //cout<<x[i]<<' ';
    }
    //cout<<endl;
    ans+=fastmi(p,sum);
    ans%=inf;
    vector<int> dx;
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                dx=x;
                for(int k=l;k<=r;k++){
                    dx[k]=i;
                }
                if(!mp[dx]){
                    mp[dx]=true;
                    dfs(dx);
                }
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>p;
        a.clear();
        a.push_back(0);
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            a.push_back(x);
        }
        mp.clear();
        mp[a]=true;
        dfs(a);
        cout<<ans<<'\n';
    }
    return 0;
}
