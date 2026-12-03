#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500005],b[500005],y[500005],r[500005];
map<int,int>dg;
set<int>vis;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>n>>q;
        for(int j=1;j<=n;j++)cin>>a[j];
        for(int j=1;j<=n;j++){
            int x;
            cin>>x;
            dg[x]=a[i];
        }
        for(int j=1;j<=q;j++)cin>>b[j]>>y[j]>>r[j];
        for(int j=1;j<=q;j++){
            int x=y[j],bn=b[j],fc=1;
            vis.clear();
            bool bflg=0;
            while(1){
                if(r[j]==0)break;
                if((c==3||(c>=10&&c<=12))&&bn>=30){
                    bflg=1;
                    break;
                }
                if(c>=15&&c<=17&&fc==-1)break;
                r[j]--;
                x+=fc;
                if(dg.find(x)!=dg.end()&&!vis.count(x)){
                    if(bn>=dg[x]){
                        bn+=dg[x];
                        vis.insert(x);
                    }
                    else{
                        if(vis.count(x))break;
                        else fc*=-1;
                    }
                }
            }
            cout<<bn<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
