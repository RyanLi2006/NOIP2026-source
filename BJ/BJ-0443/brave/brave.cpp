#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
long long c,t,n,q,a[N],b[N],y[N],r[N],x[N];
map<long long,long long> dis;
int main(){
    freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
    cin>>c;
    cin>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            dis[x[i]]=i;
        }
        for(int i=1;i<=q;i++){
            cin>>b[i]>>y[i]>>r[i];
            int k=1;
            for(int j=1;j<=r[i];j++){
                y[i]+=k;
                if(dis[y[i]]){
                    if(a[dis[y[i]]]<=b[i]){
                        b[i]+=a[dis[y[i]]];
                        dis[y[i]]=0;
                    }else{
                        k=k==1?k=-1:k=1;
                    }
                }
            }
            cout<<b[i]<<"\n";
        }
        memset(a,0,sizeof(a));
        memset(b,0,sizeof(b));
        dis.clear();
    }


   fclose(stdin);
   fclose(stdout);
    return 0;
}

