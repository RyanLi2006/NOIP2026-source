#include<bits/stdc++.h>
using namespace std;
int a[5005]{},vis[5005]{};
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c==1){
        for(int i=1;i<=t;i++){
            int n,p;
            cin>>n>>p;
            for(int j=1;j<=n;j++){
                cin>>a[j];
            }
            cout<<n<<"\n";
        }
    }
    return 0;
}
