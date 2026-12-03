#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5005];
const int MOD=10e9+7;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    srand(time(0));
    cin>>c>>t;
    int ans=0;
    for(int i=1;i<=t;i++){
        cin>>n>>p;
        for(int j=1;j<=n;j++){
            cin>>a[j];
            ans+=a[j];
        }
    }
    for(int i=1;i<=t;i++){
        cout<<rand()%ans+1<<endl;
    }
    return 0;
}

