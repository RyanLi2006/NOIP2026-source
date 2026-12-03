#include<bits/stdc++.h>
using namespace std;

const int N=5000+10,T=100,MOD=1e9+7;
int a[N],n,m;

/*
1: 1
2: 1,1; 1,2; 2,2
3:
   1,1,1; 1,1,2; 1,1,3
   1,2,1; 1,2,2; 1,2,3
   1,3,3
   2 2 1; 2,2,2; 2,2,3
   2,3,3
   3,2,2; 3,2,3
   3,3,3
*/

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    int c,t;cin>>c>>t;
    if(c==1){
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++)cin>>a[i];
            if(n==1){
                if(a[1]){
                    cout<<m<<'\n';
                }else{
                    cout<<(m+1)%MOD<<'\n';
                }continue;
            }
        }return 0;
    }
    for(int i=1;i<=T;i++){
    }
    return 0;
}
