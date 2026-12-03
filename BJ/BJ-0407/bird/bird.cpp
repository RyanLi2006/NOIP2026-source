#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("bird.in", "r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        if(p==1){
            cout<<"1"<<endl;
            continue;
        }
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        if(n==1 && a[0]==0){
            cout<<pow(p,0)+pow(p,1)<<endl;
            continue;
        }
        if(n==1 && a[0]==1){
            cout<<pow(p,1)<<endl;
            continue;
        }

    }
    return 0;
}
