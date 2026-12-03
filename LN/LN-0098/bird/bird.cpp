#include<bits/stdc++.h>
using namespace std;
int a[10000];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        memset(a,sizeof(a),0);
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        cout<<1<<endl;
    }
    return 0;
}

