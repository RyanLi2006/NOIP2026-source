#include<bits/stdc++.h>
#define int long long

using namespace std;

void fre(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
}

int c,t,n,q;
int p[1000005],a[1000005],x[1000005];
int b,y,r,m;
const int z=500005;

signed main(){
    fre();
    int k=1;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            p[x[i]+z]=a[i];
        }
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            k=1;
            while(r>=0){
  //              cout<<p[y+z]<<" "<<y+z<<" "<<b<<" "<<k<<" "<<r<<" "<<y<<endl;
                if(p[y+z]<=b){
                    b+=p[y+z];
                    y+=k;
                }
                else{
                    if(b>=m){
                        m=p[y+z];
                    }
                    else{
                        break;
                    }
                    k*=-1;
                    y--;
                    r--;
                }
                r--;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
}
