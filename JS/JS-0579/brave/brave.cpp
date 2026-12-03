#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+5,Maxn=1e8+5;
int a[N],b[Maxn];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    int n,q,gj,zb,sj;
    int mi=1e8+1,ma=-0x3f3f3f;
    bool flag=true;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>zb;
            b[zb]=i;
            ma=max(zb,ma);
            mi=min(zb,mi);
        }
        for(int i=1;i<=q;i++){
            cin>>gj>>zb>>sj;
            flag=true;
            if(sj==1){
                if(!b[zb+1]){
                    cout<<gj<<" ";
                }
                else{
                    if(a[b[zb+1]]<=gj) cout<<gj+a[b[zb+1]]<<" ";
                    else cout<<gj<<" ";
                }
            }
            else{
                while(sj--){
                    if(flag){
                        zb+=1;
                        if(b[zb]){
                            if(a[b[zb]]<=gj){
                                gj+=a[b[zb]];
                                b[zb]=0;
                            }
                            else flag=false;
                        }
                    }
                    else{
                        zb-=1;
                        if(b[zb]){
                            if(a[b[zb]]<=gj){
                                gj+=a[b[zb]];
                                b[zb]=0;
                            }
                            else flag=true;
                        }
                    }
                }
                cout<<gj<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}
