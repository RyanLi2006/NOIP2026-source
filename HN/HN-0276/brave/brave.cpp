#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[100005],x[100005];
int b,y,r,time1;
int zong,ci;
int fang,killl[100005][100005];
void f(int o){
    for(int i=1;i<=n;i++){
        if(fang=0){
            if(x[i]>=y){
                if(zong>=a[i] && a[i]!=0)
                    zong+=a[i];
                    time1=x[i]-y;
                    o+=time1;
                    if(o>r) break;
                    a[i]=0;
                    y=x[i];
                if(a[i]==0)
                    time1=x[i]-y;
                    o+=time1;
                    if(o>r) break;
                if(zong<a[i])
                    time1=x[i]-y;
                    o+=time1;
                    if(o>r) break;
                    fang=1;
                    i=1;
                    y=x[i];
            }
        }
        if(fang=1){
            if(x[i]<=y && x[i+1]>=y){
                if(zong>=a[i] && a[i]!=0)
                    zong+=a[i];
                    a[i]=0;
                    time1=y-x[i];
                    o+=time1;
                    if(o>r) break;
                    y=x[i];
                if(a[i]==0)
                    time1=y-x[i];
                    o+=time1;
                    if(o>r) break;
                if(zong<a[i]){
                    time1=y-x[i];
                    o+=time1;
                    if(o>r) break;
                    fang=0;
                    i=1;
                    y=x[i];
                }
            }
        }
    }
}


int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    cin>>n>>q;
    int r=1;
    while(t--){
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }

        ci=1;
        while(q--){
            cin>>b>>y>>r;
            zong=b;
            fang=0;
            f(0);
            killl[r][ci]=zong;
            ci++;
        }

        r++;
    }
    for(int i=1;i<=r;i++){
        for(int j=1;j<=100005;j++){
            if(killl[i][j]==0) break;
            cout<<killl[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
