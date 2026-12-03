#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=1e9+7;
const int base=1331,md=19491001;
int c,t;
int n,p,arr[N],ans=0;
vector<int>nw;
unordered_map<int,bool>vis;
int qpow(int d,int z){
    if(d==1)return 1;
    int res=1;
    while(z){
        if(z%2==1)res=(res*d)%mod;
        z/=2;
        d=(d*d)%mod;
    }
    return res;
}
int hush(vector<int>brr){
    int bs=1,res=0;
    for(int i=0;i<n;i++){
        res=(res+bs*brr[i]%md)%md;
        bs=bs*base%md;
    }
    return res;
}
void dfs(vector<int>x){
    if(!vis[hush(x)]){
        //for(int i=0;i<n;i++){
        //    cout<<x[i]<<' ';
        //}
        //cout<<'\n';
        int sum=0;
        for(int i=0;i<n;i++)sum+=x[i];
        ans=(ans+qpow(p,sum))%mod;
        vis[hush(x)]=true;
    }
    else return;
    for(int l=0;l<n;l++){
        for(int r=l;r<n;r++){
            for(int k=l;k<=r;k++){
                vector<int>ne=x;
                for(int j=l;j<=r;j++)ne[j]=(k+1);
                dfs(ne);
            }
        }
    }
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>p;
        vis.clear();nw.clear();
        for(int i=1;i<=n;i++){
            cin>>arr[i];
            nw.push_back(arr[i]);
        }
        dfs(nw);
        cout<<ans<<'\n';
    }
    return 0;
}
