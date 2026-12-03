#include<bits/stdc++.h>
#define long long int
using namespace std;
int ccfnb,t,n,q,b,r,y,v;
struct aaa{
    int a,x,f;
}s[500010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >>ccfnb>>t;
    while(t--){
        cin >>n>>q;
        for(int i=1;i<=n;i++) cin >>s[i].a;
        for(int i=1;i<=n;i++) cin >>s[i].x;
        for(int i=1;i<=n;i++) s[i].f=0;
        for(int i=1;i<=q;i++){
            cin >>b>>y>>r;
            v=1;
            for(int j=1;j<=r;j++){
                y+=v;
                for(int k=1;k<=n;k++){
                    if(s[k].f==1) continue;
                    if(s[k].x==y){
                        if(b>=s[k].a){
                            b+=s[k].a;
                            s[k].f=1;
                        }
                        else v*=-1;
                        break;
                    }
                }
            }
            cout <<b<<" ";
        }
        cout <<endl;
    }
    return 0;
}//ccfnbccfnbccfnb
