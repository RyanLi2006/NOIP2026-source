#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q;
int a[510000],x[510000],b,y,r,d,rb,lb,k;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++){
                if(x[i]>y){
                    rb=i;
                    lb=i-1;
                    break;
                }
            }

            if(x[n]<y){
                cout<<b<<" ";
                break;
            }
            d=1;
            while(r>=0){
                k=1;
                if(d){
                    while(rb<=n&&a[rb]<=b&&x[rb]-y<=r){
                        b+=a[rb];
                        rb++;
                    }
                    if(rb==n+1){
                        break;
                    }
                    r=r-(x[rb]-y);
                    d=0;
                }else{
                    while(lb>=1&&a[lb]<=b&&y-x[lb]<=r){
                        b+=a[lb];
                        lb--;
                    }
                    if(lb==0){
                        break;
                    }
                    r=r-(y-x[lb]);
                    d=1;
                }
                if(b<a[lb]&&b<a[rb]){
                    break;
                }
            }
            cout<<b<<" ";

        }
        cout<<"\n";
    }
    return 0;
}
