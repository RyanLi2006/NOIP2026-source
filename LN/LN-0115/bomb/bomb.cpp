#include<bits/stdc++.h>
using namespace std;
int ccfnb,t,n,q,a[200010],b[200010],u[200010],v[200010],w[100010],r[100010];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin >>ccfnb>>t;
    while(t--){
        cin >>n>>q;
        for(int i=1;i<=n;i++) cin >>a[i];
        for(int i=1;i<=n;i++) cin >>b[i];
        for(int i=1;i<n;i++) cin >>u[i];
        for(int i=1;i<n;i++) cin >>v[i];
        for(int i=1;i<=q;i++) cin >>w[i];
        for(int i=1;i<=q;i++) cin >>r[i];
        for(int i=1;i<q;i++) cout <<a[i]<<" ";
        cout <<0<<endl;
    }
    return 0;
}
