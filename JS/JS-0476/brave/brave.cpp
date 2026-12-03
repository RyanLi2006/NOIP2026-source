#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=6e5+10;
ll x[N],a[N];
ll c,t,b,y,r,n,q;

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
   for(int k=1;k<=t;k++){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];

    for(int h=1;h<=q;h++){
        cin>>b>>y>>r;
        if(y>x[n]){
        cout<<b<<" ";
        continue;
        }
        ll lst,nxt;
        nxt=upper_bound(x+1,x+n+1,y)-x;
        lst=nxt-1;
        if(x[nxt]==y){
            if(a[nxt]>b){
                cout<<b<<" ";
                continue;
            }else{
                b+=a[nxt];
            }
        }
        bool flag=1;
        while(r!=0){

            if(flag){
                for(;nxt<=n;nxt++){
                    if(x[nxt]-y>r){
                        r=0;
                        break;
                    }
                    if(b>=a[nxt]) {
                     b+=a[nxt];
                     r-=x[nxt]-y;
                     y=x[nxt];
                    }else{
                        flag=0;
                        break;
                    }
                }
            }else{
               for(;lst>=1;lst--){
                if(y-x[lst]>r){
                    r=0;
                    break;
                }
                if(b>=a[lst]){
                    b+=a[lst];
                    r-=y-x[lst];
                    y=x[lst];
                }else{
                    flag=1;
                    break;
                    }
                }

            }

        }

        cout<<b<<" ";
      }
      cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
