#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t;
int n,q;
int a[N],x[N];
int b[N],y[N],r[N];
int gjl,zb;
int sum;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i];
        for(int i=1;i<=q;i++){
            sum=0;
            gjl=b[i];
            zb=y[i];
            if(x[n]<zb){
                cout<<gjl<<" ";
                continue;
            }
            for(int j=1;j<=n;j++){
                if(x[j]<zb) continue;
                if(x[j]-zb>r[i]){
                    cout<<gjl<<" ";
                    break;
                }
                else{
                    if(gjl>=a[j]&&j<n){
                        gjl+=a[j];
                        r[i]-=(x[j]-zb);
                        zb=x[j];
                    }
                    else if(j==n&&gjl>=a[j]){
                        gjl+=a[j];
                        cout<<gjl<<" ";
                    }
                    else if(gjl<a[j]){
                        n=2*j-1;
                        sum++;
                        if(sum==2) cout<<gjl<<" ";
                        r[i]-=(x[j]-zb);
                        zb=x[j];
                        for(int k=1;k<=n;k++){
                            x[k]=2*x[j]-x[k];
                            swap(a[k],a[2*j-k]);
                        }
                        sort(x+1,x+n+1);
                    }
                }
            }
        }
        cout<<endl;
    }
    return 0;
}
