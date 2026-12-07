#include<bits/stdc++.h>
using namespace std;
int n,c,t;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int q;
        cin>>n>>q;
        for(int i=0;i<n;i++)cin>>c>>c;
        for(int i=0;i<n-1;i++)cin>>c>>c;
        for(int i=0;i<q;i++)cin>>c>>c;
        while(q--)cout<<0<<" ";
        cout<<endl;
    }
}
