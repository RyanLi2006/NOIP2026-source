#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[500010];
int sum;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i = 1;i<=n;i++){
            cin>>a[i];
        }
        for(int i = 1;i<=n;i++){
            sum+=a[i];
        }
        cout<<sum;
    }
    return 0;
}
