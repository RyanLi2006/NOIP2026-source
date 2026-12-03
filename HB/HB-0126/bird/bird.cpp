#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
const int mod=1e9+7;
using namespace std;
int c,t;
int n;
ll p;
int a[5005];
int b[5005];
int d[5005];
vector<int> v;
ll pre[5005];
ll qpow(ll x){
    ll res=1,times=p;
    while(x){
        if(x&1) res=res*times%mod;
        times=times*times%mod;
        x/=2;
    }
    return res;
}
void dfs(int x){
    if(x==n+1){
        ll all=0;
        for(int i=1;i<=n;i++) all+=b[i];
        //cout<<"\n";
        v.push_back(all);
        return;
    }
    for(int i=1;i<=n*n;i++){
        b[x]=d[i];
        dfs(x+1);
        
    }
    //b[x]=a[x];
    //dfs(x+1);
    return;
}
/*void dfs2(){

}
void dfs1(int x){
    if(x==n+1){
        dfs2();
    }
    for(int i=b[x-1],i<=n;i++){
        v[x]=i;
        dfs1(x+1);
    }
}*/
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        bool flag=1;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]) flag=0;
            pre[i]=pre[i-1]+a[i];
        } 
        /*if(flag){
            ll ans=0;
            for(int i=1;i<=n*n;i++) ans=(ans+qpow(i))%mod;
            cout<<ans<<"\n";
        }*/
        //else{
            //b[0]=1;

            int x=1;
            while(x<=n*n){
                d[x]=(x+n-1)/n;
                x++;
            }
            for(int i=1;i<=n;i++){
                d[x]=a[i];
                x++;
            }
            ll ans=0;
            dfs(1);
            sort(v.begin(),v.end());
            for(int i=0;i<v.size();i++) ans=(ans+qpow(v[i]))%mod;
            cout<<ans<<"\n";
            cout<<"\n";

        //}
    }
    return 0;





    /*for(int i=1;i<=5;i++){
        int x=1;
        while(x<=i*i){
            b[x]=(x+i-1)/i;
            x++;
        }
        n=i;
        dfs(1);
        //for(int j=1;j<=i*i;j++) cout<<b[j]<<" ";
        //cout<<"\n";
        sort(v.begin(),v.end());
        for(int j=0;j<v.size()-1;j++){
            if(v[j]!=v[j+1]) cout<<v[j]<<" ";
        }
        cout<<v[v.size()-1]<<" ";
        cout<<"\n";
        v.clear();
    }*/
    //cout<<qpow(3);
}
/*
0 1
1 2
1
*/