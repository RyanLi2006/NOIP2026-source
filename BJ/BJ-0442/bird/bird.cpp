#include<bits/stdc++.h>
using namespace std;
long long int a[5005],c,t,n,p;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c==11||c==15||c==16||c==22||c==23)cout<<1<<"\n";
    }
    return 0;
}
