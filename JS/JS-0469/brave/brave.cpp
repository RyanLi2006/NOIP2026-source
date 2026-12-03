#include<bits/stdc++.h>
using namespace std;
struct node{
    long long id;
    int harm;
    int hz;
}a[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        memset(a,0,sizeof(a));
        int n,q;
        cin>>n>>q;
        long long minn=1000000001,maxx=-1000000001;
        for(int i=1;i<=n;i++){
            cin>>a[i].harm;
            a[i].hz=1;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].id;
            minn=min(minn,a[i].id);
            maxx=max(maxx,a[i].id);
        }
        for(int i=1;i<=q;i++){
            for(int j=1;j<=n;j++){
                a[j].hz=1;
            }
            long long x,y,z;
            cin>>x>>y>>z;
            int s=0;
            if(y>maxx){
                z=0;
            }
            else{
                if(y<minn){
                    z=z-(minn-y)+1;
                    y=minn-1;
                }
                else{
                    z=min(z,2*(maxx-minn));
                }
            }
            for(long long j=1;j<=z;j++){
                if(s==0){
                    y++;
                }
                else{
                    y--;
                }
                for(int k=1;k<=n;k++){
                    if(a[k].id==y&&a[k].hz==1){
                        if(x>=a[k].harm){
                            x+=a[k].harm;
                            a[k].hz=0;
                        }
                        else{
                            if(s==0){
                                s=1;
                            }
                            else{
                                s=0;
                            }
                        }
                    }
                }
            }
            cout<<x<<" ";
        }
        cout<<endl;
    }
    return 0;
}
