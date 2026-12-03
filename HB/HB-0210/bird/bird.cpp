#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,a[100100];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        cout<<n*p<<endl;
    }
    return 0;
}
