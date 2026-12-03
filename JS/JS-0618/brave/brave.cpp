#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,b,y,R;
int a[N],x[N],l[N],r[N];
void del(int x){
    l[r[x]]=l[x];
    r[l[x]]=r[x];
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)  cin>>a[i];
        for(int i=1;i<=n;i++)  cin>>x[i];
        while(q--){
            cin>>b>>y>>R;
            int los=0,tot=0,d=1;  //d:1 go right  -1: go left
            if(y>x[n]){
                cout<<b<<" ";
                continue;
            }
            for(int i=1;i<=n;i++){
                l[i]=i-1;
                r[i]=i+1;
            }
            int pos=upper_bound(x+1,x+n+1,y)-x;
            if(x[pos]-y>R){
                cout<<b<<" ";
                continue;
            }
            R-=(x[pos]-y);
            while(1){
                if(los==2||tot==n)  break;
                int nxt=pos;
                if(b>=a[pos]){
                    los=0;
                    tot++;
                    b+=a[pos];
                    if(d==1)  nxt=r[pos];
                    else  nxt=l[pos];
                    if(nxt==0||nxt==n+1)  break;
                    del(pos);
                }
                else{
                    los++;
                    d*=-1;
                    if(d==1)  nxt=r[pos];
                    else  nxt=l[pos];
                    if(nxt==0||nxt==n+1)  break;
                }
                if(R-labs(x[nxt]-x[pos])<0)  break;
                if(los==2||tot==n)  break;
                R-=labs(x[nxt]-x[pos]);
                pos=nxt;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}

