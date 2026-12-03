#include <bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long a[500001];
long long x[500001];
long long b;
long long y;
long long r;
long long sum[500001];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    if(c>=15&&c<=17){
        while(t--){
            memset(sum,0,sizeof sum);
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                sum[i]=a[i]+sum[i-1];
            }
            for(int i=1;i<=n;i++){
                cin>>x[i];

            }
            while(q--){
                cin>>b>>y>>r;
                bool f=1;
                for(int i=1;i<=n;i++){
                    if(b+sum[i-1]<a[i]||r<x[i]-y){
                        cout<<b+sum[i-1]<<" ";
                        f=0;
                        break;
                    }
                }
                if(f){
                    cout<<b+sum[n]<<" ";
                }
            }
            cout<<endl;
        }
    }
    else{
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                sum[i]=a[i]+sum[i-1];
            }
            for(int i=1;i<=n;i++){
                cin>>x[i];

            }
            while(q--){
                cin>>b>>y>>r;
                if(y<x[1]){
                    bool f=1;
                    for(int i=1;i<=n;i++){
                        if(b+sum[i-1]<a[i]||r<x[i]-y){
                            cout<<b+sum[i-1]<<" ";
                            f=0;
                            break;
                        }
                    }
                    if(f){
                        cout<<b+sum[n]<<" ";
                    }
                    continue;
                }
                if(y>x[n]){
                    cout<<b<<" ";
                    continue;
                }
                int l=1;
                int r=n;
                int sl=1;
                int sr=n;
                while(l<r){
                    int mid=(l+r)/2;
                    if(y<x[mid]){
                        sr=r;
                        r=mid-1;
                    }
                    else{
                        sl=l;
                        l=mid+1;
                    }
                }
                r-=x[sr]-y;
                //cout<<sr<<" "<<sl<<endl;
                bool flag=1;
                while(r>=0){
                    if(flag){
                        b+=a[sr];
                        sr++;
                        if(b>=a[sr]&&sr<=n){
                           r-=x[sr]-x[sr-1];
                        }
                        else{
                            flag=0;
                            r-=x[sl]-x[sr-1];
                        }
                    }
                    else {
                        b+=a[sl];
                        sl--;
                        if(b>=a[sl]&&sl>=1){
                            sl--;
                            r-=x[sl]-x[sl+1];
                        }
                        else{
                            flag=1;
                            r-=x[sr]-x[sl+1];
                        }
                    }
                    if(sr>n||sl<1){
                        break;
                    }
                }
                cout<<b<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}
