#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        vector<long long>a(0,n+1),b;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++){
            long long x;
            cin>>x;
            b.push_back(x);
        }
        while(q--){
            long long g,y,s;//gongjili,zuobiao,shijian
            cin>>g>>y>>s;
            if(y>b[n-1]) cout<<g<<"\n";
            else{
                while(s--){

                }
            }
        }
    }
    return 0;
}
