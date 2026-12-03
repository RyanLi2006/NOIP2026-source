#include<bits/stdc++.h>
#define int long long
using namespace std;
const int P=1e9+7;
int n,p;
int a[50005];
int qmi(int x,int y){
    int res=1;
    while(y){
        if(y&1){
            res=res*x%P;
        }
        x=x*x%P;
        y>>=1;
    }
    return res;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        cout<<qmi(p,n/44)<<"\n";
    }
    return 0;
}
