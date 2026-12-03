#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int N=5050;
int Pow(int a,int b){
    int s=1;
    while(b){
        if(b&1)s=s*a%mod;
        a=a*a%mod;b>>=1;
    }return s;
}
int n,m,a[N],tmp[N],gen[N],ans=0;
unordered_map<string,int>mp;
string Code(int ARR[]){
    string str;
    for(int i=0;i<n;++i)str+=(char)(ARR[i]+'0');
    return str;
}

void bfs(string str){
    queue<string>q;
    q.push(str);
    while(!q.empty()){
        string u=q.front();q.pop();
        if(mp[u])continue;
        mp[u]=1;
        for(int i=0;i<n;++i)gen[i]=tmp[i]=u[i]-'0';
        int K=0;
        for(int i=0;i<n;++i)K+=gen[i];
        ans=(ans+Pow(m,K))%mod;
        for(int l=0;l<n;++l){
            for(int r=l;r<n;++r){
                for(int x=l;x<=r;++x){
                    for(int k=l;k<=r;++k){
                        tmp[k]=x+1;
                    }
                    string TMP=Code(tmp);
                    if(!mp[TMP])q.push(TMP);
                    for(int k=l;k<=r;++k)tmp[k]=gen[k];
                }
            }
        }
    }
}
void solve(){
    cin>>n>>m;ans=0;
    for(int i=0;i<n;++i)cin>>a[i];
    string str=Code(a);
    bfs(str);
    cout<<ans<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
    int C,T;cin>>C>>T;
    while(T--)solve();
    return 0;
}
/*
0 1
3 1
2 1 0
*/