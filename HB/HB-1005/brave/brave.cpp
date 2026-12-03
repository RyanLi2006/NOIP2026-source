#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t,n,q,a[N],x[N],pre[N],mx[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    if(15<=c&&c<=17){
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                pre[i]=pre[i-1]+a[i];
            }
            mx[0]=0;
            for(int i=1;i<=n;i++){
                mx[i]=max(mx[i-1],a[i]-pre[i-1]);
            }
            a[0]=a[n+1]=0;
            for(int i=1;i<=n;i++){
                cin>>x[i];
            }
            for(int i=1;i<=q;i++){
                int b,y,r;
                cin>>b>>y>>r;
                int L=1,R=n+1;
                while(L<R){
                    int mid=(L+R)>>1;
                    if(x[mid]-y<=r&&b>=mx[mid]) L=mid+1;
                    else R=mid;
                }
                cout<<pre[L-1]+b<<'\n';
            }
        }
        return 0;
    }
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        a[0]=a[n+1]=0;
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        x[0]=-1000001000;
        x[n+1]=1000001000;
        for(int i=1;i<=q;i++){
            int b,y,r;
            cin>>b>>y>>r;
            int itr=lower_bound(x+1,x+n+1,y)-x;
            int itl=itr-1;
            bool op=1;
            while(true){
                if(b<a[itl]&&b<a[itr]) break;
                if(op){
                    if(itr>n) break;
                    int dis=x[itr]-y;
                    if(r>=dis){
                        if(b>=a[itr]){
                            r-=dis,b+=a[itr],y=x[itr];
                            itr++;
                        }else{
                            op=(!op),r-=dis,y=x[itr];
                        }
                    }else{
                        break;
                    }
                }else{
                    if(itl<1) break;
                    int dis=y-x[itl];
                    if(r>=dis){
                        if(b>=a[itl]){
                            r-=dis,b+=a[itl],y=x[itl];
                            itl--;
                        }else{
                            op=(!op),r-=dis,y=x[itl];
                        }
                    }else{
                        break;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
