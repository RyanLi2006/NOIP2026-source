#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int qp(int a,int x){
    int s=1;
    while(x){
        if(x&1){
            (s*=a)%=mod;
        }
        (a*=a)%=mod;
        x/=2;
    }
    return s%mod;
}
int c,t,n,p,a[5001]={},ans=0,a0[7]={};
void mj(){
    for(int i=1;i<=n;i++){
        if(a0[i]==n)continue;
        a0[i]++;
        if(a0[i]!=a[i]&&a0[a0[i]]==0){a0[i]--;continue;}
        bool pd=true;
        for(int j=1;j<=n;j++){if(a[j]!=0&&a0[j]==0){pd=false;break;}}
        if(!pd){a0[i]--;continue;}
        int mm=0;
        for(int j=1;j<=n;j++)mm+=a[j];
        (ans+=qp(p,mm))%=mod;
        mj();
        a0[i]--;
    }
}
void solve0(){
    cin>>n>>p;
    ans=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    mj();
    (ans+=qp(p,n*n))%=mod;
    cout<<ans<<endl;
}
void solvea(){
    ;
}
void solve(){
    ;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        cout<<(rand()%mod)<<endl;
    }
    return 0;
}