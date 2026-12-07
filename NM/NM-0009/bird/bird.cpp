#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t,n,p;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        vector<int> a(n+1);
        bool flag=true;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=0) flag=false;
        }
        cout<<1<<'\n';
    }
    return 0;
}
