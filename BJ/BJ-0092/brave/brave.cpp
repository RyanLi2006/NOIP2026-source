#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500005],z[500005],b1[500005],c1[500005];
int n;
int fen(int x){
    int l=1,r=n;
    int mid;
    while(l!=r){
        mid=(l+r)/2;
        if (z[mid]>x) r=mid;
        else l=mid+1;
    }
    return l;
}
int fen2(int x){
    int l=1,r=n;
    int mid;
    while(l!=r){
        mid=(l+r)/2;
        if (c1[mid]>x) r=mid;
        else l=mid+1;
    }
    return l;
}
int fen3(int x){
    int l=1,r=n;
    int mid;
    while(l!=r){
        mid=(l+r)/2;
        if (z[mid]>x) r=mid;
        else l=mid+1;
    }
    return l;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if (15<=c && c<=17){
        while(t--){
            int q;
            cin>>n>>q;
            for (int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
                b1[i]=b1[i-1]+a[i];
                c1[i]=max(a[i]-b1[i-1],c1[i-1]);
            }
            for (int i=1;i<=n;i++){
                scanf("%lld",&z[i]);
            }
            int b,y,r;
            for (int i=1;i<=q;i++){
                scanf("%lld%lld%lld",&b,&y,&r);
                int x11=fen2(b),x12=fen3(r+y);
                if (b>=c1[x11]) x11++;
                if (r+y>=z[x12]) x12++;
                //cout<<x11<<" "<<x12<<" ";
                int minn=min(x11,x12);
                cout<<b+b1[minn-1]<<" ";
            }
            cout<<endl;
        }
    }
    else if (c<=9){
        while(t--){
            int q;
            cin>>n>>q;
            for (int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
            }
            for (int i=1;i<=n;i++){
                scanf("%lld",&z[i]);
            }
            int b,y,r;
            for (int i=1;i<=q;i++){
                scanf("%lld%lld%lld",&b,&y,&r);
                int x=fen(y);
                int ji1=x,ji2=x-1;
                if (y>z[n]){
                    cout<<b<<" ";
                    continue;
                }
                while(r>=0){
                    int f=0;
                    for (int j=ji1;j<=n;j++){
                        r-=(z[j]-y);
                        if (r<0) break;
                        y=z[j];
                        if (a[j]<=b){
                            b+=a[j];
                            f=1;
                            if (j==n) r=-1;
                        }
                        else{
                            ji1=j;
                            break;
                        }

                    }
                    if (r<0) break;
                    for (int j=ji2;j>=1;j--){
                        r-=(y-z[j]);
                        if (r<0) break;
                        y=z[j];
                        if (a[j]<=b){
                            b+=a[j];
                            f=1;
                            if (j==1) r=-1;
                        }
                        else{
                            ji2=j;
                            break;
                        }
                    }
                    if (f==0) break;
                }
                cout<<b<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}