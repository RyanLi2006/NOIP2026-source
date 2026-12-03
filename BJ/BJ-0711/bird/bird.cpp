#include <bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int n,p;
int asl[20],asr[20],asx[20];
int a[20],b[20],res=0;
map<int,int> mp;
void cl(){
    for(int i=1;i<=n;i++){
        b[i]=a[i];
    }
    for(int i=1;i<=n;i++){
        int l=asl[i],r=asr[i],x=asx[i];
        //cout<<l<<" "<<r<<" "<<x<<"\n";
        for(int i=l;i<=r;i++){
            b[i]=x;
        }
    }
    int ans=0,pw=1,sum=0;
    for(int i=1;i<=n;i++){
        sum+=b[i];
        ans+=b[i]*pw;
        pw*=n;
    }
    if(mp[ans]==0){
        //cout<<b[1]<<" "<<b[2]<<" "<<sum<<"\n";
        mp[ans]++;
        res+=pow(p,sum);
        res%=mod;
    }
}
void dfs(int x){
    if(x>=n+1){
        cl();
        return ;
    }
    asl[x]=asr[x]=0;
    dfs(x+1);
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            for(int k=i;k<=j;k++){
                asl[x]=i,asr[x]=j,asx[x]=k;
                dfs(x+1);
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(1);
        cout<<res<<"\n";
        res=0;
        mp.clear();
    }
}
