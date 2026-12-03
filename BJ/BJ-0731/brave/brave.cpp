#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
using namespace std;

long long c,t,n,q,a[500010],z[500010],s[500010],db[500010];

int main(){
    ios::sync_with_stdio(false);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    if(c>=15&&c<=17){
        while(t--){
            cin>>n>>q;
            long long cnt=0;
            db[0]=0;
            s[0]=0;
            for(long long i=1;i<=n;i++){
                cin>>a[i];
                db[i]=max(db[i-1],a[i]-cnt);
                cnt+=a[i];
                s[i]=s[i-1]+a[i];
            }
            for(long long i=1;i<=n;i++){
                cin>>z[i];
            }
            for(long long i=1;i<=q;i++){
                long long b,y,r;
                cin>>b>>y>>r;
                long long d1=upper_bound(db+1,db+n+1,b)-db-1,d2=upper_bound(z+1,z+n+1,y+r)-z-1;
                b+=s[min(d1,d2)];
                cout<<b;
                if(i!=q){
                    cout<<" ";
                }
            }
            cout<<"\n";
        }
    }else if(c>=10&&c<=12){
        while(t--){
            cin>>n>>q;
            s[0]=0;
            for(long long i=1;i<=n;i++){
                cin>>a[i];
                s[i]=s[i-1]+a[i];
            }
            for(long long i=1;i<=n;i++){
                cin>>z[i];
            }
            for(long long i=1;i<=q;i++){
                long long b,y,r;
                cin>>b>>y>>r;
                long long li=upper_bound(z+1,z+n+1,y)-z-1,ri;
                ri=li+1;
                if(ri>n){
                    cout<<b;
                    if(i!=q){
                        cout<<" ";
                    }
                    continue;
                }
                bool flag=1;
                while(1){
                    if(b>=30){
                        if(flag){
                            long long id=upper_bound(z+1,z+n+1,y+r)-z-1;
                            b+=s[id]-s[ri-1];
                            break;
                        }else{
                            long long id=lower_bound(z+1,z+n+1,y-r)-z;
                            b+=s[li]-s[id-1];
                            break;
                        }
                    }
                    if(b<a[ri]&&b<a[li]){
                        break;
                    }
                    if(flag){
                        if(r<z[ri]-y){
                            break;
                        }
                        r-=z[ri]-y;
                        y=z[ri];
                        if(b>=a[ri]){
                            b+=a[ri];
                            if(ri==n){
                                break;
                            }
                            ri++;
                        }else{
                            flag=0;
                            if(li==0){
                                break;
                            }
                        }
                    }else{
                        if(r<y-z[li]){
                            break;
                        }
                        r-=y-z[li];
                        y=z[li];
                        if(b>=a[li]){
                            b+=a[li];
                            if(li==1){
                                break;
                            }
                            li--;
                        }else{
                            flag=1;
                        }
                    }
                }
                cout<<b;
                if(i!=q){
                    cout<<" ";
                }
            }
            cout<<"\n";
        }
    }else{
        while(t--){
            cin>>n>>q;
            for(long long i=1;i<=n;i++){
                cin>>a[i];
            }
            for(long long i=1;i<=n;i++){
                cin>>z[i];
            }
            for(long long i=1;i<=q;i++){
                long long b,y,r;
                cin>>b>>y>>r;
                long long li=upper_bound(z+1,z+n+1,y)-z-1,ri;
                ri=li+1;
                if(ri>n){
                    cout<<b;
                    if(i!=q){
                        cout<<" ";
                    }
                    continue;
                }
                bool flag=1;
                while(1){
                    if(b<a[ri]&&b<a[li]){
                        break;
                    }
                    if(flag){
                        if(r<z[ri]-y){
                            break;
                        }
                        r-=z[ri]-y;
                        y=z[ri];
                        if(b>=a[ri]){
                            b+=a[ri];
                            if(ri==n){
                                break;
                            }
                            ri++;
                        }else{
                            flag=0;
                            if(li==0){
                                break;
                            }
                        }
                    }else{
                        if(r<y-z[li]){
                            break;
                        }
                        r-=y-z[li];
                        y=z[li];
                        if(b>=a[li]){
                            b+=a[li];
                            if(li==1){
                                break;
                            }
                            li--;
                        }else{
                            flag=1;
                        }
                    }
                }
                cout<<b;
                if(i!=q){
                    cout<<" ";
                }
            }
            cout<<"\n";
        }
    }
    return 0;
}
