#include<bits/stdc++.h>
using namespace std;
#define reg register
#define dmemset(x,val) memset(x,val,sizeof(x))
int n,Q,a[200005],b[200005],fir[200005],nxt[400005],a[400005];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>Q;
        for(reg int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        dmemset(fir,0);
        for(reg int i=1,x,y;i<n;i++){
            cin>>x>>y;
            a[i]=y;
            a[i+n]=x;
            nxt[i]=fir[x];
            fir[x]=i;
            nxt[i+n]=fir[y];
            fir[y]=i+n;
        }
        sort(a+1,a+n+1);
        for(reg int i=1,r,w;i<=Q;i++){
            cin>>w>>r;
            cout<<a[max(1,min(n-w+r,n))]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
