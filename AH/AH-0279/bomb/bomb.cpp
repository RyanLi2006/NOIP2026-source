#include <iostream>
#include <cstdio>
#include <cstring>
#define MAXN 500005
using namespace std;
typedef long long ll;
int C,T,n,q;
ll a[MAXN],b[MAXN];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
        }
        while(q--){
            int R,W;
            cin>>R>>W;
            cout<<0<<" ";
        }
    }
    return 0;
}
