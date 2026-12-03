#include<bits/stdc++.h>
using namespace std;
int c,t;
struct aaa{
    int a,x;
}a[500005];
bool cmp(aaa a,aaa b){
    return a.x<b.x;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].x;
        }
        sort(a+1,a+n+1,cmp);
        while(q--){
            int b,y,r;
            bool d=1;
            cin>>b>>y>>r;
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
