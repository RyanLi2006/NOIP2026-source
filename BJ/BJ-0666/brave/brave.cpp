#include <bits/stdc++.h>
#define ll long long
using namespace std;

int C,T;
int n,q,a[500005],x[500005];

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            if(y>x[n]){
                cout<<b<<"\n";
                continue;
            }
            int l=1,R=n,mid;
            while(l<R){
                mid=l+R>>1;
                if(x[mid]<y){
                    l=mid+1;
                }
                else{
                    R=mid;
                }
            }
            int nxt=l,lst=l-1;
            int t=0,d=1;
            while(1){
                if(d==1){
                    if(nxt>n){
                        break;
                    }
                    if(x[nxt]-y+t>r){
                        break;
                    }
                    t+=x[nxt]-y;
                    y=x[nxt];
                    if(b<a[nxt]){
                        d=-1;
                    }
                    else{
                        b+=a[nxt];
                        nxt++;
                    }
                }
                else{
                    if(lst<1){
                        break;
                    }
                    if(y-x[lst]+t>r){
                        break;
                    }
                    y=x[lst];
                    t+=y-x[lst];
                    if(b<a[lst]){
                        d=1;
                    }
                    else{
                        b+=a[nxt];
                        lst--;
                    }
                }
            }
            cout<<b<<"\n";
        }
    }
    return 0;
}
