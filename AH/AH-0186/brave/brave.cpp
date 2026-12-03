#include<bits/stdc++.h>
using namespace std;
#define MAXN 500500
struct sta{
    int x;
    int power;
}fyc[MAXN];
bool psq[MAXN];
int c,t;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int n,q;
        int a[MAXN],x_position[MAXN];
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x_position[i];
        for(int i=1;i<=n;i++){
            fyc[i].x=x_position[i];
            fyc[i].power=a[i];
        }
        map<int,int>remember;
        while(q--){
            memset(psq,sizeof(psq),0);
            long long b,r;
            int y;
            cin>>b>>y>>r;
            int p,times=0,d=1;
            if(remember.find(y)!=remember.end()) p=remember[y];
            else remember[y]=p=lower_bound(x_position+1,x_position+n+1,y)-x_position;
            int minp=p-1,maxp=p;
            if(p>n){
                cout<<b<<' ';
                continue;
            }
            r-=fyc[p].x-y;
            y=fyc[p].x;
            while(r>=0&&times<2){
                if(b>=fyc[p].power){
                    b+=fyc[p].power;
                    if(d>0) maxp=p+1;
                    else minp=p-1;
                    times=0;
                }else{
                    times++;
                    d=-d;
                }
                if(d>0) p=maxp;
                else p=minp;
                if(p<1||p>n) break;
                r-=abs(y-fyc[p].x);
                y=fyc[p].x;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
