#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef __int128 i128;
int read(){
    int res=0,neg=1,p=getchar();
    while(p!=EOF&&(p<'0'||p>'9')){
        if(p=='-')neg=-1;
        p=getchar();
    }
    while(p!=EOF&&('0'<=p&&p<='9')){
        res=10*res+p-'0';
        p=getchar();
    }
    return res*neg;
}
int c,tt;
int n,q;
int a[500005],x[500005];
int qz[500005];
bitset<500005>vis;
void sol(){
    n=read(),q=read();
    memset(qz,0,sizeof(qz));
    for(int i=1;i<=n;i++){
        a[i]=read();
        qz[i]=qz[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        x[i]=read();
    }
    while(q--){
        int b=read(),y=read(),t=read();
        int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
        int cost;
        bool f=true;
//        cout<<b<<" "<<" "<<y<<" "<<t<<" r:"<<r<<"\n";
        vis.reset();
        while(t>0){
            if(l<=0&&f==false)break;
            if(r>n&&f==true)break;
            if(f){
                cost=x[r]-y;
                if(t>=cost){
//                    cout<<t-cost<<"->"<<r<<"("<<x[r]<<")"<<"\n";
                    y=x[r];
                    if(a[r]<=b){
                        b+=a[r];
                        r++;
                    }else{
                        if(vis[r])break;
                        vis[r]=true;
                        f=false;
                    }
                }
            }else{
                cost=y-x[l];
                if(t>=cost){
//                    cout<<t-cost<<"->"<<l<<"("<<x[l]<<")"<<"\n";
                    y=x[l];
                    if(a[l]<=b){
                        b+=a[l];
                        l--;
                    }else{
                        if(vis[l])break;
                        vis[l]=true;
                        f=true;
                    }
                }
            }
            t-=cost;
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),tt=read();
    while(tt--){
        sol();
    }
}
