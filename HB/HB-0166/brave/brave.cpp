#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r;
long long a[500005],x[500005],vis[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    if(c>=15 && c<=17){
        while(t--){
            cin >> n >> q;
            for(int i=1;i<=n;i++) cin >> a[i];
            for(int i=1;i<=n;i++) cin >> x[i];
            while(q--){
                cin >> b >> y >> r;
                long long cnt=a[1]-y,j=1;
                for(int i=2;i<=n;i++){
                    if(cnt+x[i]-x[i-1]>r) break;
                    cnt+=x[i]-x[i-1];j=i;
                }
                for(int i=1;i<=j;i++){
                    if(b>=a[i]) b+=a[i];
                    else break;
                }
                cout << b << ' ';
            }
            cout << '\n';
        }
        return 0;
    }
    while(t--){
        cin >> n >> q;
        for(int i=1;i<=n;i++) cin >> a[i];
        for(int i=1;i<=n;i++) cin >> x[i];
        while(q--){
            cin >> b >> y >> r;
            long long j=-1e10;
            int cnt=1,f1=0,f2=0;
            for(int i=1;i<=n;i++){
                vis[i]=0;
                if(x[i]>y && j==-1e10) j=i;
            }
            while(r>=0){
                if(cnt==1 && y>=x[n] || cnt==-1 && y<=x[1] || f1 && f2) break;
                r-=abs(y-x[j]);
                if(r<0) break;
                if(!vis[j]){
                    if(b>=a[j]){
                        b+=a[j],y=x[j],vis[j]=1;
                        if(cnt==1) f2=0;
                        else f1=0;
                    }
                    else{
                        if(cnt==1) f1=1;
                        else f2=1;
                        cnt=-cnt;
                    }
                }
                j+=cnt;
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
