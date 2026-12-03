#include<bits/stdc++.h>
using namespace std;
int n,p,a[114514];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(p==1){
            cout<<1<<endl;
            continue;
        }
    }
    return 0;
}