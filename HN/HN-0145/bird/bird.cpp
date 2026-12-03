#include<bits/stdc++.h>
using namespace std;
int c,t,n,p;
int a[5050];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        cout<<n<<endl;
    }
    return 0;
}
