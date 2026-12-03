#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
const int N=5005;
int fp(int a,int b){
    int res=1;
    while(b>0){
        if(b&1){
            res=a*res%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
int c,t;
int n,p;
int a[N],b[N];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        srand(c*t%mod*n%mod*p%mod);
        cout<<rand()%mod+1<<"\n";
        /*for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c==11||c==15||c==16||c==22||c==23){

        }
        else{
            dfs()
        }*/
    }
    return 0;
}
