#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t,n,qu,a[N],x[N],b,y,r,p,cx;
bool check[N];
signed main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>qu;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(qu--){
            for(int i=1;i<=n;i++) check[i]=0;
            cin>>b>>y>>r;
            p=upper_bound(x+1,x+n+1,y)-x;
            if(p==n+1){
                cout<<b<<' ';
                continue;
            }
            cx=1;
            deque<int> qfront,qlast;
            for(int i=p-1;i>=1;i--) qfront.push_back(i);
            for(int i=p;i<=n;i++) qlast.push_back(i);
            while(r>=0){
                if(qfront.size()==0&&cx==0||qlast.size()==0&&cx==1) break;
                if(qfront.size()&&qlast.size()&&a[qfront.front()]>b&&a[qlast.front()]>b) break;
                if(cx==1){
                    int id=qlast.front();
                    r-=x[id]-y;y=x[id];

                    if(r<0) break;
                    if(b>=a[id]){
                        b+=a[id];
                        qlast.pop_front();
                    }else{
                        cx=0;
                    }
                }else{
                    int id=qfront.front();
                    r-=y-x[id];y=x[id];
                    if(r<0) break;
                    if(b>=a[id]){
                        b+=a[id];
                        qfront.pop_front();
                    }else{
                        cx=1;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
