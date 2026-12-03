#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
int a[10001],b[10001],c[10001],d[10001];
unordered_map<int,bool> mp;
constexpr int mod=1e9+7;
int ans=0;
int n,p;
int qpow(int x,int y){
    if(y==0) return 1;
    if(y==1) return x;
    if(y%2==0){
        int q=qpow(x,y/2);
        return q*q%mod;
    }else{
        return x*qpow(x,y-1)%mod;
    }
}
bool ch(){
    int res=0,cc=1,bb=233;
    for(int i=1;i<=n;i++){
        res+=c[i]*cc;
        cc*=bb;
        //cout<<c[i]<<" ";
    }
    if(mp[res]) {
            //cout<<"No"<<endl;
        return 0;
    }
    else{
        //cout<<"YES"<<endl;
        mp[res]=1;
        return 1;
    }
}
int sum(){
    int res=0;
    for(int i=1;i<=n;i++){
        res+=c[i];
        //cout<<c[i]<<" ";
    }
    //cout<<endl;
    return res;
}
void dfs(int now,int nn){
    now=b[nn];
    if(nn==n+1){
        if(ch()) (ans+=qpow(p,sum()))%=mod;
        //cout<<"%%"<<qpow(p,sum())<<endl;
        return ;
    }
    dfs(now,nn+1);
    for(int l=1;l<=now;l++){
        for(int r=now;r<=n;r++){/*
            for(int i=l;i<=r;i++){
                c[i]=0;
            }*/

            for(int i=l;i<=r;i++){
                d[i]=c[i];
                c[i]=now;
            }
            dfs(now,nn+1);
            for(int i=l;i<=r;i++){
                c[i]=d[i];
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int C,T;
    cin>>C>>T;
    //cout<<qpow(2,10)<<endl;
    while(T--){
        mp.clear();
        cin>>n>>p;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            b[i]=i;
        }
        for(int i=1;i<=n;i++){
                    c[i]=a[i];
                }
        if(ch()) (ans+=qpow(p,sum()))%=mod;
        int cnt=0;

            dfs(1,1);
        while(next_permutation(b+1,b+1+n)){/*
                for(int i=1;i<=n;i++){
                    cout<<b[i]<<" ";
                }
                cout<<endl;*/
                for(int i=1;i<=n;i++){
                    c[i]=a[i];
                }
            dfs(1,1);
            //(cnt+=qpow(p,ans))%=mod;
        }
        cout<<ans<<endl;
    }
}
