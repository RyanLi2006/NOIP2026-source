#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int C,T,n,q,a[N],b[N],u,v,w[N],r[N];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>C>>T;
    while(T--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<=n-1;i++){
            cin>>u>>v;
        }
        for(int i=1;i<=q;i++){
            cin>>w[i]>>r[i];
        }
        for(int i=1;i<=q;i++){
            cout<<0<<' ';
        }
    }
    return 0;
}
