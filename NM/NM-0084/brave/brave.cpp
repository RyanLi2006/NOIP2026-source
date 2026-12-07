#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long a[5000001],x[5000001];
int z[2]={-1,1}
long long b[5000001],y[5000001],r[5000001];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            long long x1;
            cin>>x1;
            x[abs(x1)]++;
        }
        for(int i=1;i<=q;i++){
            cin>>b[i]>>y[i]>>r[i];
        }
        for(int i=1;i<=q;i++){
            while(r[i]--){
                int z1=1;
                int y1=y[i];
                if(x[abs(y1)]==0){
                    y1+=z[z1];
                }
                else{
                    if(ys[i].b)
                }

            }
            cout<<b[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
