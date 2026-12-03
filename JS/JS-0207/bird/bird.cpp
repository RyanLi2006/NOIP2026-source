#include<bits/stdc++.h>
using namespace std;
#define MOD 1000000007
map<long long,bool>mp;
vector<long long>v;
long long C,T,n,p,ans,a[8],idx,K,c;
long long ha(){
    long long cnt=0;
    for(int i=1;i<=n;i++)cnt=cnt*10+a[i];
    return cnt%MOD;
}
void dfs(){
    idx=ha();
    //cout<<idx<<endl;
    if(mp[idx])return;
    mp[idx]=1;v.push_back(idx);
    long long b[8];
    for(int i=1;i<=n;i++)b[i]=a[i];
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            for(int k=i;k<=n;k++){
                for(int o=j;o<=k;o++)a[o]=i;
                dfs();
                for(int o=j;o<=k;o++)a[o]=b[o];
            }
        }
    }
}
long long pw(long long x,long long y){
    long long ret=1;
    for(int i=0;i<y;i++)ret=ret*x%MOD;
    return ret;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        mp.clear();v.clear();
        dfs();
        for(int i=0;i<v.size();i++){
            c=0;
            K=v[i];
            while(K>0)c+=K%10,K/=10;
            //cout<<K<<' '<<p<<' '<<c<<endl;
            //cout<<(pw(p,c))%MOD<<endl;
            ans=(ans+pw(p,c))%MOD;
        }
        cout<<ans%MOD<<endl;
        //cout<<"---------\n";
    }
    return 0;
}
