#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll mod=1e9+7;
ll anss[100000],a[100000],xxxxx[7],pos=1,ans;
ll n,p;
ll mmm[100]={78,7891,114514,1919810,6767,1833,1534};
map<ll,bool> mp[6];
void dfs(int u,ll now[7]){
    if(u==((n*n)+1)){
        ll zhi=0,zhi2=0;
        for(int i=1;i<=n;i++){
            zhi+=(now[i]*mmm[i]);
            zhi2+=now[i];
        }
        if(mp[t][zhi]==1){
            return ;
        }
        /*
        for(int i=1;i<=n;i++){
            cout<<now[i]<<" ";
        }
        cout<<endl;*/
        mp[t][zhi]=1;
        anss[zhi2]++;
        return;
    }
    ll now2[7];
    dfs(u+1,now);
    for(int i=1;i<=((u-1)%n+1);i++){
        for(int j=((u-1)%n+1);j<=n;j++){
            for(int ii=1;ii<=n;ii++){
                if((ii>=i) && (ii<=j)){
                    now2[ii]=((u-1)%n+1);
                }
                else{
                    now2[ii]=now[ii];
                }
            }
            dfs(u+1,now2);
        }
    }
}
void solve1(){
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        xxxxx[i]=a[i];
    }
    for(int i=0;i<=(n*n);i++){
        anss[i]=0;
    }
    dfs(1,xxxxx);
    pos=1;ans=0;
    for(int i=0;i<=(n*n);i++){
           // cout<<anss[i]<<endl;
        ans+=(pos*anss[i]);
        ans%=mod;
        pos*=p;
        pos%=mod;
    }
    cout<<ans<<endl;
    //dfs2(1,xxxxx);
}
void dfs2(int u,ll now[7]){
    if(u==(n+1)){
        ll zhi=0,zhi2=0;
        for(int i=1;i<=n;i++){
            zhi+=(now[i]*mmm[i]);
            zhi2+=now[i];
        }
        if(mp[t][zhi]==1){
            return ;
        }
        /*
        for(int i=1;i<=n;i++){
            cout<<now[i]<<" ";
        }
        cout<<endl;*/
        mp[t][zhi]=1;
        anss[zhi2]++;
        return;
    }
    ll now2[7];
    dfs(u+1,now);
    for(int i=1;i<=((u-1)%n+1);i++){
        for(int j=((u-1)%n+1);j<=n;j++){
            for(int ii=1;ii<=n;ii++){
                if((ii>=i) && (ii<=j)){
                    now2[ii]=((u-1)%n+1);
                }
                else{
                    now2[ii]=now[ii];
                }
            }
            dfs(u+1,now2);
        }
    }
}
void solve2(){
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        xxxxx[i]=a[i];
    }
    for(int i=0;i<=(n*n);i++){
        anss[i]=0;
    }
    dfs2(1,xxxxx);
    pos=1;ans=0;
    for(int i=0;i<=(n*n);i++){
           // cout<<anss[i]<<endl;
        ans+=(pos*anss[i]);
        ans%=mod;
        pos*=p;
        pos%=mod;
    }
    cout<<ans<<endl;
    //dfs2(1,xxxxx);
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        if(c==1){
            solve1();
        }
        else{
            solve2();
        }

    }
    return 0;
}
