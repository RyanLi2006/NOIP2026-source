#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int ap[N],xp[N];
bool lp[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c;
    cin>>c;
    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>ap[i];
        }xp[0]=-4e15;
        for(int i=1;i<=n;i++){
            cin>>xp[i];
        }for(int i=0;i<q;i++){
            int b,y,r,ct=0,ct2=0;
            bool f=1;
            cin>>b>>y>>r;
            int j=upper_bound(xp,xp+n+1,y)-xp;
            memset(lp,1,sizeof lp);
            while(r>0 and ct!=n and ct2<=2*n and j<=n and j>=0){
                if(f){
                    int d=xp[j]-y;
                    //cout<<j<<' '<<xp[j]<<' '<<y<<' ';
                    if(d<=r and j!=n+1 and d>=0){
                        y=xp[j];
                        r-=d;
                        //cout<<f<<' '<<j<<' '<<d<<' '<<y<<' '<<r<<' '<<xp[j]<<' '<<ct<<' '<<b<<' '<<ap[j]<<endl;
                        if(lp[j]){
                            if(b>=ap[j]){
                                b+=ap[j];
                                lp[j]=0;
                                ct++;
                                j++;
                            }else{
                                r++;
                                y--;
                                j--;
                                f=0;
                            }
                            ct2++;
                        }else{
                            j++;
                        }
                    }else{
                        break;
                    }
                }else{
                    int d=y-xp[j];
                    if(d<=r and j!=n+1 and d>=0){
                        y=xp[j];
                        r-=d;
                        //cout<<f<<' '<<j<<' '<<d<<' '<<y<<' '<<r<<' '<<xp[j]<<' '<<ct<<' '<<b<<' '<<ap[j]<<endl;
                        if(lp[j]){
                            if(b>=ap[j]){
                                b+=ap[j];
                                lp[j]=0;
                                ct++;
                                if(j==1){
                                    break;
                                }
                                j--;
                            }else{
                                r++;
                                y++;
                                j++;
                                f=1;
                            }
                            ct2++;
                        }else{
                            j--;
                        }
                    }else{
                        break;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }

    return 0;
}