#include<bits/stdc++.h>
using namespace std;

const int N=1e5+5,mod=1e9+7;
int a[N];
int n,p,ans;

map<string,bool> mp;


int dfs(string s,int len){
    int su=0;
    for(int i=1;i<=len;i++){
        su+=s[i]-'0';
    }
    int ls=1;
    for(int i=2;i<=su;i++){
        ls=ls*p%mod;
    }
    ans=(ans+ls)%mod;
    mp[s]=1;
    for(int i=1;i<=len;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=N;r++){
                string t=s;
                for(int j=l;j<=r;j++){
                    t[j]=i+'0';
                }
                if(mp[t])continue;
                mp[t]=1;
                dfs(t,len);
            }
        }
    }
}

void solve(){
    ans=0;
    memset(a,0,sizeof a);
    cin>>n>>p;
    string s=" ";
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s=s+(char)(a[i]+'0');
    }
    dfs(s,n);
    cout<<ans<<endl;
}


int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}