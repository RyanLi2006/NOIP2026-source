#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t;
int n,q;
struct node{
    int v,x;
}a[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;

    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].v;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].x;
        }
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            int sum=b,d=0,p,lst,nxt=0;
            for(int i=1;i<=n;i++){
                if(y<=a[i].x){
                    nxt=i;lst=i-1;break;
                }
            }
            if(nxt==0){
                cout<<b<<' ';
                continue;
            }
            bool f=0,flag=1;
            while(r>=0&&!f){
                if(d==0){
                    for(int i=nxt;i<=n+1;i++){
                        if(i==n+1){
                            f=1;
                            break;
                        }
                        bool tmp=flag;
                        if(flag){
                            r-=a[i].x-y;flag=0;
                        }
                        else r-=a[i].x-a[i-1].x;
                        if(r<0) break;
                        if(sum>=a[i].v) sum+=a[i].v;
                        else{
                            d=1;
                            if(nxt==i&&tmp==0) f=1;
                            nxt=i;
                            break;
                        }
                    }
                }
                else if(d==1){
                    for(int i=lst;i>=0;i--){
                        if(i==0){
                            f=1;
                            break;
                        }
                        r-=a[i+1].x-a[i].x;
                        if(r<0) break;
                        if(sum>=a[i].v) sum+=a[i].v;
                        else{
                            d=0;
                            if(lst==i) f=1;
                            lst=i;
                            break;
                        }
                    }
                }
            }
            cout<<sum<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
