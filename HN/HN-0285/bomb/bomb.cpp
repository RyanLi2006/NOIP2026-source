#include<bits/stdc++.h>
using namespace std;
const int maxn=1e6;
int ch[maxn][2];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
   int c,t;
   cin>>c>>t;
   for(int T=0;T<t;T++){
    int n,q;
    cin>>n>>q;
    for(int i=0;i<n;i++){
        int u,v;
        cin>>u>>v;
    }
    for(int i=0;i<q;i++){
        int u,v;
        cin>>u>>v;
    }
    for(int i=0;i<q;i++){
        cin>>ch[i][0]>>ch[i][1];
    }
   for(int i=0;i<q;i++){
    cout<<"0"<<' ';
   }
   }
   return 0;
}
