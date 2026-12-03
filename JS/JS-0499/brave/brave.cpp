#include<bits/stdc++.h>
using namespace std;
const int N=500005;
#define ll long long
int a[N],x[N];
bool vis[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            for(int i=1;i<=n;i++){
                vis[i]=0;
            }
            ll b,y,r;
            cin>>b>>y>>r;
            int h=0;
            for(int i=1;i<=n;i++){
                if(y<x[i]){
                    h=i;
                    break;
                }
            }
            if(h==0){
                cout<<b<<' ';
                continue;
            }
            int zhuan=1;
            while(h>=1 && h<=n){//pan wang fan
                r=r-(x[h]-y)*zhuan;
                if(r<0) break;
                y=x[h];
                if(vis[h]==0){
                    if(b<a[h]){
                        zhuan=zhuan*-1;
                        if(zhuan==-1){
                            h--;
                        }
                        else{
                            h++;
                        }
                    }
                    else{
                        b+=a[h];
                        vis[h]=1;
                        if(zhuan==-1){
                            h--;
                        }
                        else{
                            h++;
                        }
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<"\n";
    }
    return 0;
}
