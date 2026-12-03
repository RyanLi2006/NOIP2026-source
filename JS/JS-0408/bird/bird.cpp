#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int const mod=1e9+7;
map<vector<int>,bool> mp;
int a[5005];
bool vis[5005];
int n,p;
ll ans;
ll qpow(ll x){
    if(x==0){
        return 1;
    }
    if(x==1){
        return p%mod;
    }
    if(x%2){
        ll t=qpow(x/2);
        return t*t%mod*p%mod;
    }
    else{
        ll t=qpow(x/2);
        return t*t%mod;
    }
}
void dfs(int cnt,vector<int> v){
    if(cnt==n+1){
        if(mp[v]){
            return;
        }
        else{
            mp[v]=true;
            ll sum=0;
            for(int i=1;i<v.size();i++){
               // cout<<"&&"<<v[i]<<" ";
                sum+=v[i];
            }
           // cout<<endl;
            //cout<<"^^^"<<sum<<endl;
            ans+=qpow(sum);
            ans%=mod;
        }
    }
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            vis[i]=1;
            dfs(cnt+1,v);
            for(int l=1;l<=i;l++){
                for(int r=i;r<=n;r++){
                    vector<int> t=v;
                    for(int j=l;j<=r;j++){
                        t[j]=i;
                    }
                    dfs(cnt+1,t);
                }
            }
            vis[i]=0;
        }
    }

}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            vis[i]=0;
            cin>>a[i];
        }
        vector<int> v;
        v.push_back(0);
        for(int i=1;i<=n;i++){
            v.push_back(a[i]);
        }
        /*mp[v]=true;
        ll sum=0;
        for(int i=1;i<v.size();i++){
            cout<<"&&"<<v[i]<<" ";
            sum+=v[i];
        }
        cout<<"^^^"<<sum<<endl;
        ans+=pow(p,sum);*/
        dfs(1,v);
        cout<<ans<<endl;
    }
    return 0;
}
/*
0 1
4 475542779
1 4 3 4
*/
