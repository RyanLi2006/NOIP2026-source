/*
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=1e9+7;
int C,T;
vector<int> g[N];
int n,p,ans;
int a[N];
int t[N];
int cnt=0,c[N];
map<string,bool> vis;
string zh(){
    string tmp="";
    for(int i=1;i<=n;i++){
        int k=t[i];
        while(k) tmp+=char(k%10),k/=10;
    }
    return tmp;
}
int ksm(int a,int b,int c){
    if(b==0) return 1%c;
    if(b==1) return a%c;
    if(b&1){
        int ret=ksm(a,b>>1,c);
        ret=ret*ret%c;
        ret=ret*a%c;
        return ret;
    }else{
        int ret=ksm(a,b>>1,c);
        ret=ret*ret%c;
        return ret;
    }
}
bool check(){
    //for(int i=1;i<=n;i++) cout<<t[i]<<' ';
    //cout<<"\n";
    for(int i=1;i<=n;i++){
        if(t[i]<i&&t[i]!=a[i]){
            for(int j=t[i];j<=i-1;j++){
                if(t[j]!=t[i]) return false;
            }
        }
    }
    //cout<<"YES\n";
    return true;
}
void dfs(int x){
    if(x>n){
        //for(int i=1;i<=n;i++) cout<<a[i]<<' ';
        //cout<<"\n";
        if(!check()) return ;
        int sum=0;
        string k=zh();
        if(vis[k]) return;
        vis[k]=true;
        for(int i=1;i<=n;i++) sum+=t[i];
        //cout<<"\n";
        ans+=ksm(p,sum,mod);
        //cout<<sum<<' '<<ksm(p,sum,mod)<<'\n';
        return ;
    }
    t[x]=a[x];
    dfs(x+1);
    for(int i=1;i<=n;i++){
        t[x]=i;
        dfs(x+1);
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--){
        ans=cnt=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
