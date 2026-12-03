#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n, q;
    int a[10000];
    int b[10000];
    int A[10000];
    cin>>n>>q;
    for(int i=0; i<n; i++){
        int gjl;
        cin>>gjl;
        a[i]=gjl;
    }
    for(int i=0; i<n; i++){
        int wz;
        cin>>wz;
        b[i]=wz;
        A[i]=1;
    }
    for(int i=0; i<q; i++){
        int B, y, r;
        cin>>B>>y>>r;
        for(int j=1; j<n; j++){
            if(y>b[j-1]&&y<b[j]||y<b[j-1]) cout<<b[j]<<'\n';
        }
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);


   // freopen("bird.in","r",stdin);
  //  freopen("bird.out","w",stdout);

    int c, t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
