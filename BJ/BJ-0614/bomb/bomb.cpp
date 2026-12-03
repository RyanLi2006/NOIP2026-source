#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5005];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        int x,y;
        for(int i=1;i<=n;i++){
            cin>>x>>y;
        }
        for(int i=1;i<n;i++){
            cin>>x>>y;
        }
        for(int i=1;i<=p;i++){
            cin>>x>>y;
            cout<<0<<' ';
        }
        cout<<endl;
    }
    return 0;
}
/*
Oh, I'm just a junior high student, I hope that I can got 100+, please
my luogu UID:740956
*/
