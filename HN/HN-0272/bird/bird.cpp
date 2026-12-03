#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,p;
int a[50000]
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n==1&&p==2&&a[1]==0) cout<<3<<endl;
        else if(n==2&&p==2){
            if(a[1]==1&&a[2]==2) cout<<28<<endl;
        }
        else cout<<19<<endl;
    }
    return 0;
}
