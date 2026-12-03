#include <iostream>
#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a[500005],x[500005],p[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    for (long long i=0;i<t;i++){
        long long n,q,b,y,r;
        cin>>n>>q;
        for (long long j=1;j<=n;j++){
            cin>>a[j];
        }
        for (long long j=1;j<=n;j++){
            cin>>x[j];
        }
        for (long long j=1;j<=q;j++){
            for (long long k=1;k<=n;k++){
                p[k]=0;
            }
            cin>>b>>y>>r;
            long long pp=1,l,pl=0,ll=0;
            for (l=1;l<=n;l++){
                if (x[l]>y){
                    while (r>=0){
                        if (pp==1){
                            while (p[l]!=0&&l<=n){
                                l++;
                            }
   //                         cout<<l<<"\n";
                            if (l>n){
                                cout<<b<<" ";
                                pl=1;
                                break;
                            } else{
                                if (a[l]<=b){
                                    ll=0;
                                    r-=x[l]-y;
                                    y=x[l];
                           //         cout<<y<<" "<<r<<"\n";
                                    if (r<0) break;
                                    b+=a[l];
                                    p[l]=1;
                                }else{
                                    if (ll==1){
                                        cout<<b<<" ";
                                        pl=1;
                                        break;
                                    }
                                    pp=-1;
                                    r-=x[l]-y;
                                    y=x[l];
   //                                 cout<<y<<" "<<r<<"\n";
                                    l--;
                                    ll=1;
                                }
                            }
                        }else{
                            while (p[l]!=0&&l>=1){
                                l--;
                            }
                  //          cout<<l<<"\n";
                            if (l<1){
                                cout<<b<<" ";
                                pl=1;
                                break;
                            }else{
                                if (a[l]<=b){
                                    ll=0;
                                    r-=y-x[l];
                                    y=x[l];
                             //       cout<<y<<" "<<r<<"\n";
                                    if (r<0) break;
                                    b+=a[l];
                                    p[l]=1;
                                }else{
                                    if (ll==1){
                                        cout<<b<<" ";
                                        pl=1;
                                        break;
                                    }
                                    pp=1;
                                    r-=y-x[l];
                                    y=x[l];
                        //            cout<<y<<" "<<r<<"\n";
                                    l++;
                                }
                            }
                        }
                    }
                    if (r<0){
                        cout<<b<<" ";
                        pl=1;
                        break;
                    }
                    if (pl==1){
                        break;
                    }
                }
            }
            if (pl==0){
                cout<<b<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}
