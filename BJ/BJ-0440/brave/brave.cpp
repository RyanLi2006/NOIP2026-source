#include<bits/stdc++.h>
using namespace std;
const int N=1e7+10;
int n,q,b,y,r;
long long a[N],x[N],mon3tr[N],mn=LLONG_MAX;
bool f[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int l=1;l<=t;l++){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            mon3tr[x[i]]=a[i];
            f[x[i]]=true;
        }
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            if(r>(x[n]-x[1])){
                r=x[n]-x[1];
            }
            int g=1;
            while(r>0){
                y+=g;
                r--;
                if(f[y]==true&&b>=mon3tr[y]){
                    b+=mon3tr[y];
                    f[y]=false;
                }
                if(f[y]==true&&b<mon3tr[y]){
                    g*=-1;
                }
            }
            cout<<b<<" ";
            for(int i=1;i<=n;i++){
                f[x[i]]=true;
            }
        }
        cout<<endl;
        memset(mon3tr,0,sizeof(mon3tr));
        memset(f,false,sizeof(f));
    }
    return 0;
}


