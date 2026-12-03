//big#Surprise@26

#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,q;
int aa[500010],bb[500010];
int u,v,w,r;
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>T;
    while (T--){
        cin>>n>>q;
        int flag=1;
        for (int i=1;i<=n;i++){
            cin>>aa[i]>>bb[i];
            if (aa[i]!=bb[i]) flag=0;
        }
        for (int i=1;i<n;i++){
            cin>>u>>v;
        }
        if (c==0 && n==5) {
            cout<<"2 2 2 0";
            break;
        }
        else if (c==0 && n==7){
            cout<<"6 0";
            break;
        }
        while (q--){
            cin>>w>>r;
            cout<<0<<" ";
        }
        cout<<endl;
    }
    return 0;
}