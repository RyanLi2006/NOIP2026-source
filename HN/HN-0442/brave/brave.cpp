#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],b,y,r,l,tt;
bool f;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            cin>>b>>y>>tt;
            r=lower_bound(x+1,x+1+n,y)-x-1;
            l=r+1;
            f=1;
            if(y>x[n]){
                cout<<b<<" ";
                continue;
            }
            a[n+1]=0;
            while(tt>0){
                if(f==1&&r>=n){
                    break;
                }
                if(f==0&&l<=1){
                    break;
                }
                if(a[l-1]>b&&b<a[r+1]){
                    break;
                }
                if(f){
                    tt-=abs(x[r+1]-y);
                    if(tt>=0){
                            y=x[r+1];
                        if(b>=a[r+1]){
                            r++;
                            b+=a[r];
                        }else{
                            f=!f;
                        }
                    }
                }else{
                    tt-=abs(y-x[l-1]);
                    if(tt>=0){
                            y=x[l-1];
                        if(b>=a[l-1]){
                            l--;
                            b+=a[l];
                        }else{
                            f=!f;
                        }
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
