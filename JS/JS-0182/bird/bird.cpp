#include<bits/stdc++.h>
using namespace std;
#define int long long
const int P=1e9+7;
int a[100009];
int _,C,n,p;
int qpow(int a,int b){
    int ret=0;
    for(;b;b>>=1,a=a*a%P){
        if(b&1) ret=ret*a%P;
    }
    return ret;
}
bool check(int i,int j,int k){return 1;}
void solve1(){
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    int ans=0;
    for(int i=0;i<=n;i++){
        for(int j=1;j<=n;j++){
            for(int k=1;k<=n;k++){
                if(check(i,j,k)) ans+=qpow(p,i+j+k);

            }
        }
    }
    cout<<ans<<'\n';
}


signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>_;
    while(_--){
        if(C<=2) solve1();
    }
    return 0;
}
