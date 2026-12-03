#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int f=1;
long long b,y,tim;
long long na[500005],nx[500005],ny[500005][2];
int check(int x){
    if(ny[x][0]<y&&y<ny[x][1]){
        return 1;
    }
    if(ny[x][0]>y){
        return -1;
    }
    if(ny[x][1]<y){
        return 2;
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>na[i];
        }
        for(int i=1;i<=n;i++){
            cin>>nx[i];
            ny[i-1][0]=nx[i-1];
            ny[i-1][1]=nx[i];
        }
        ny[0][0]=-2000000000000005;
        ny[n][0]=nx[n];
        ny[n][1]=2000000000000005;
        while(q--){
            cin>>b>>y>>tim;
            long long l=1,r=n,mid=-1,res=0;
            if(y>nx[n]){
                cout<<b<<' ';
                continue;
            }
            if(y<nx[1]){
                for(int i=1;i<=n;i++){
                    tim=tim-(nx[i]-y);
                    if(tim<0){
                        break;
                    }
                    if(b>=na[i]){
                        y=nx[i];
                        b=b+na[i];
                    }
                    else if(b<na[i]){
                        break;
                    }
                }
                cout<<b<<' ';
                continue;
            }
            while(l<=r){
                res=mid=(l+r)/2;
                if(check(mid)==1){
                    res=mid;
                    break;
                }
                if(check(mid)==-1){
                    r=mid-1;
                }
                if(check(mid)==2){
                    l=mid+1;
                }
            }
            l=res,r=res+1;
            f=1;
            while(tim){
                 if(l==0){
                    break;
                 }
                 if(r==n+1){
                    break;
                 }
                 if(b<na[l]&&b<na[r]){
                    break;
                 }
                 if(f==1){
                    if(b<na[r]&&b>=na[l]){
                        tim=tim-(nx[r]-y+nx[r]-nx[l]);
                        if(tim<0){
                            break;
                        }
                        y=nx[l];
                        b=b+na[l];
                        l--;
                        f=0;
                    }
                    else if(b>=na[r]){
                        tim=tim-(nx[r]-y);
                        if(tim<0){
                            break;
                        }
                        y=nx[r];
                        b=b+na[r];
                        r++;
                    }
                    continue;
                 }
                 if(f==0){
                    if(b<na[l]&&b>=na[r]){
                        tim=tim-(y-na[l]+nx[r]-nx[l]);
                        if(tim<0){
                            break;
                        }
                        y=nx[r];
                        b=b+na[r];
                        r++;
                        f=1;
                    }
                    else if(b>=na[l]){
                        tim=tim-(y-nx[l]);
                        if(tim<0){
                            break;
                        }
                        y=nx[l];
                        b=b+na[l];
                        l--;
                    }
                 }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
