#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int b=1;b<=n;b++)cin>>a[b];
        for(int b=1;b<=n;b++)cin>>x[b];
        if(c>=15 && c<=17){
            for(int b=2;b<=n;b++)a[b]=a[b-1]+a[b];
            for(int b=1;b<=q;b++){
                long long s,y,z;
                cin>>s>>y>>z;
                long long l=1,r=n+1;
                while(l!=r){
                    long long mid=(l+r)/2;
                    if(x[mid]-y<=z && s+a[mid-1]>=a[mid]-a[mid-1])l=mid+1;
                    else r=mid;
                }
                cout<<a[l-1]+s<<" ";
            }
        }else{
            for(int b=1;b<=q;b++){
                long long s,y,z,l,r,no=2;
                bool f=1;
                cin>>s>>y>>z;
                if(y>x[n]){
                    cout<<s<<" ";
                    continue;
                }
                l=lower_bound(x+1,x+1+n,y)-x;
                r=l-1;
                while(1){
                    no--;
                    if(f){
                        z=z-x[r+1]+y;
                        y=x[r+1];
                        if(z<0 || r==n)break;
                        if(s>=a[r+1]){
                            s=s+a[++r];
                            no=2;
                        }else f=0;
                    }else{
                        z=z-y+x[l-1];
                        y=x[l-1];
                        if(z<0 || l==1)break;
                        if(s>=a[l-1]){
                            s=s+a[--l];
                            no=2;
                        }else f=1;
                    }
                    if(!no)break;
                    if(c>=10 && c<=12 && s>=30){
                        if(f){
                            for(int d=r+1;d<=n;d++)if(x[d]-y<=z)s=s+a[d];
                        }else{
                            for(int d=1;d<l;d++)if(y-x[d]<=z)s=s+a[d];
                        }
                        break;
                    }
                }
                cout<<s<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}