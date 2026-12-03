#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int c;
int n,m;
int a[N];
int x[N];
int k,id,t;
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    while(m--){
        cin>>k>>id>>t;
        if(id>x[n]){
            cout<<k;
            if(m!=0) cout<<" ";
            continue;
        }
        if(id<x[1]){
            for(int i=1;i<=n;i++){
                t-=x[i]-(i==1?id:x[i-1]);
                if(t<0) break;
                if(k>=a[i]){
                    k+=a[i];
                    continue;
                }
                else break;
            }
            cout<<k;
            if(m!=0) cout<<" ";
            continue;
        }
        int l=0,r=n+1;
        int fx=1;
        for(int i=1;i<=n-1;i++){
            if(x[i]<id&&id<x[i+1]){
                l=i,r=i+1;
                break;
            }
        }
        t-=x[r]-id;
        while(t>=0&&(!(l<=0&&fx==0))&&(!(r>=n+1&&fx==1))){
            if(fx==1){
                if(k>=a[r]){
                    k+=a[r];
                    if(r==n) break;
                    t-=x[r+1]-x[r];
                    if(t<0) break;
                    r++;
                    continue;
                }
                t-=x[r]-x[l];
                if(t<0) break;
                fx=0;
                if(l==0) break;
                if(k>=a[l]) continue;
                else break;
            }
            else {
                if(k>=a[l]){
                    k+=a[l];
                    if(l==1) break;
                    t-=x[l]-x[l-1];
                    if(t<0) break;
                    l--;
                    continue;
                }
                t-=x[r]-x[l];
                if(t<0) break;
                fx=1;
                if(r==n+1) continue;
                if(k>=a[r]) continue;
                else break;
            }
        }
        cout<<k;
        if(m!=0) cout<<" ";
    }
    cout<<"\n";
    return ;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cout.tie(0),cin.tie(0);
    int oT_To=1;
    cin>>c>>oT_To;
    while(oT_To--){
        solve();
    }
    return 0;
}