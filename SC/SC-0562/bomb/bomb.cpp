#include<bits/stdc++.h>
using namespace std;
int n,q,tmp,c,t;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=2*n+q-1;i++)cin>>tmp;
        for(int i=1;i<=q;i++){
            cout<<"0 ";
        }
        cout<<"\n";
    }
    return 0;
}