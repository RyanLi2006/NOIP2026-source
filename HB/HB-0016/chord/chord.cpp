#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+5;
int gcd(int a,int b){
    if(a%b==0) return b;
    return gcd(b,a%b);
}
int p[N],vis[N],tot;
void seive(){
    for(int i=2;i<=N-5;i++){
        if(!vis[i]) p[++tot]=i;
        for(int j=1;j<=tot&&i*p[j]<=N-5;j++){
            vis[i*p[j]]=1;
            if(i%p[j]==0) break;
        }
    }
    return ;
}
vector<pair<int,int>> fac;
vector<int> need;
void DFS(int dep,int now){
    if(dep==fac.size()+1){
        if(now==1) return ;
        need.push_back(now);
        return ;
    }
    int bs=1;
    for(int i=0;i<=fac[dep-1].second;i++){
        DFS(dep+1,now*bs);
        bs*=fac[dep-1].first;
    }
    return ;
}
void get_fac(int del){
    for(int i=1;i<=tot&&p[i]*p[i]<=del;i++){
        if(del%p[i]==0){
            int cnt=0;
            while(del%p[i]==0) cnt++,del/=p[i];
            fac.push_back({p[i],cnt});
        }
    }
    if(del>1) fac.push_back({del,1});
    DFS(1,1);
    return ;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    seive();
    int id,T;
    cin>>id>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        int del=b-a;
        if(del==0){
            cout<<a<<'\n';
            continue;
        }
        else if(del==1){
            cout<<1ll*a*b<<'\n';
            continue;
        }
        else{
            fac.clear(),need.clear();
            get_fac(del);
            ll ans=1ll*a*b/gcd(a,b);
            for(auto tmp:need){
                int tmpa=a+tmp-a%tmp,tmpb=b+tmp-b%tmp;
                // cout<<tmp<<" "<<1ll*tmpa*tmpb/gcd(tmpa,tmpb)<<endl;
                ans=min(ans,1ll*tmpa*tmpb/gcd(tmpa,tmpb));
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}