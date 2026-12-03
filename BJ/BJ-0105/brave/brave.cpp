#include<bits/stdc++.h>
using namespace std;
long long a[600005],x[600005];
long long n,q;
long long c,T;
long long b,y,R;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld",&c);
    scanf("%lld",&T);
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        while(q--){
            scanf("%lld",&b);
            scanf("%lld",&y);
            scanf("%lld",&R);
            long long l=1,r=n;
            if(y>=x[1]&&y<=x[n]){
                while(l<r){
                    long long mid=(l+r)/2;
                    if(x[mid]<y&&x[mid+1]>y){
                        l=mid,r=mid+1;
                        break;
                    }
                    if(x[mid]<y) l=mid+1;
                    else r=mid-1;
                }
                r=l+1;
            }
            else if(y<x[1]){
                l=0,r=1;
            }
            else{
                printf("%lld ",b);
                continue;
            }
            if(R<x[r]-y){
                printf("%lld ",b);
                continue;
            }
            R-=(x[r]-y);
            bool flag=1;
            bool cnt=1;
            while(R>=0&&cnt){
                if(b<a[l]&&b<a[r]) break;
                if(flag){
                    for(int i=r;i<=n;i++){
                        if(b>=a[i]){
                            b+=a[i];
                        }
                        else{
                            flag=0;
                            r=i;
                            R-=(x[r]-x[l]);
                            break;
                        }
                        if(i==n){
                            R=-1;
                            break;
                        }
                        R-=(x[i+1]-x[i]);
                        if(R<0) break;
                    }
                }
                else{
                    if(l==0) break;
                    for(int i=l;i>=1;i--){
                        if(b>=a[i]){
                            b+=a[i];
                        }
                        else{
                            flag=1;
                            l=i;
                            R-=(x[r]-x[l]);
                            break;
                        }
                        if(i==1){
                            R=-1;
                            break;
                        }
                        R-=(x[i]-x[i-1]);
                        if(R<0) break;
                    }
                }
            }
            printf("%lld ",b);
        }
        cout<<"\n";
    }
    return 0;
}
