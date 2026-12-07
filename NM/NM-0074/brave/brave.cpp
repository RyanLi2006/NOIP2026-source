#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,k,p;
int a[500005],x[500005],b,y;
long long r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        memset(x,0x3f3f,sizeof(x));
        cin>>n>>q;
        for(int i=1;i<=n;++i){
            cin>>a[i];
        }
        for(int i=1;i<=n;++i){
            cin>>x[i];
        }
        for(int i=1;i<=q;++i){
            p=1;
            cin>>b>>y>>r;
            for(int j=1;j<=n;++j){
                if(x[j]>y){
                    k=j;
                    break;
                }
            }
            for(long long j=1;r>0;j+=p){
                r--;
                if(j+y==x[k]){
                    if(b>=a[k]) b+=a[k],a[k]=0,k+=p;
                    else p=-p,k+=p;
                }
                if(k>=n||k<0||r<abs(x[k]-j)||b<a[k]&&b<a[k+p]) break;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
