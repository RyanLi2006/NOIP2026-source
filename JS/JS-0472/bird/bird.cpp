#include<bits/stdc++.h>
using namespace std;
int n,ans;
const int N = 5005 , Mod=1e9+7;
int a[N],k;
vector<int> v;
int mem[N];
int qp(int o){
    int x=k,i=1,res=1;
    while(o){
        if(o&i){
            res*=x;
            res%=Mod;
        }
        x*=x;
        i<<=1;
    }
    return res;
}
void dfs(int x){
    if(x>n){
        int res=0;
        for(int i=1;i<=n;i++) res+=a[i];
        if(mem[res])ans+=mem[res];
        else {
            mem[res]=qp(res);
            ans+=mem[res];
        }ans%=Mod;
        return;
    }
    int tmp[20];
    for(int i=1;i<=n;i++) tmp[i]=a[i];
    dfs(x+1);
    for(int l=1;l<=v[x];l++){
        for(int r=v[x];r<=n;r++){
            for(int i=l;i<=r;i++) a[i]=v[x];
            dfs(x+1);
            for(int i=l;i<=r;i++) a[i]=tmp[i];
        }
    }
}
int cnt;
main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int T,C;cin>>C>>T;
    while(T--){
        v.clear();
        cin>>n>>k;
        v.push_back(0);
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) v.push_back(i);
        do{
            dfs(1);
        }while(next_permutation(v.begin(),v.end()));
        cout<<ans<<'\n';
    }
}
