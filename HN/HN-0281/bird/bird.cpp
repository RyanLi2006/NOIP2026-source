#include<bits/stdc++.h>
using namespace std;
const int N=5e4+3;
const int ANS=1e9+7;
int C,t;
int n,q;
int a[N],d[N];
int j(int x,int y){
    int jj=1;
    for(int i=2;i<=y;i++){
        jj*=x;
    }
    return jj;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            d[i]=a[i]-a[i-1];
        }
        int ans=0;
        for(int i=0;i<n*n;i++){
            if(i==0||i==1||i==n*n||i==n*n-1){
                ans=(ans+j(q,i))%ANS;
            }
            else{
                ans=(ans+j(q,i))*2%ANS;
            }
        }
        cout<<ans%ANS<<"\n";
    }
    return 0;
}
