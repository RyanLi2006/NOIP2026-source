#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,a[N],x[N],b,y,r,L,R,f,qa[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];qa[i]=qa[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        if(c<=9){
            for(int i=1;i<=q;i++){
                cin>>b>>y>>r;
                int idx=lower_bound(x+1,x+n+1,y)-x,sum=0;f=1;
                L=idx-1,R=idx;
                while(r&&idx!=0&&idx!=n+1&&sum<=1){
                    r-=abs(x[idx]-y);if(r<0)break;
                    if(a[idx]<=b){
                        sum=0;
                        b+=a[idx];
                        y=x[idx];
                        if(f)idx=++R;
                        else idx=--L;
                    }
                    else{
                        sum++;
                        y=x[idx];
                        f=1-f;
                        if(f)idx=R;
                        else idx=L;
                    }
                }
                cout<<b<<' ';
            }
        }
        else if(c>=10&&c<=12){
            for(int i=1;i<=q;i++){
                cin>>b>>y>>r;
                int idx=lower_bound(x+1,x+n+1,y)-x,sum=0;f=1;
                L=idx-1,R=idx;
                while(r&&idx!=0&&idx!=n+1&&sum<=1&&b<=31){
                    r-=abs(x[idx]-y);if(r<0)break;
                    if(a[idx]<=b){
                        sum=0;
                        b+=a[idx];
                        y=x[idx];
                        if(f)idx=++R;
                        else idx=--L;
                    }
                    else{
                        sum++;
                        y=x[idx];
                        f=1-f;
                        if(f)idx=R;
                        else idx=L;
                    }
                }
                r-=abs(x[idx]-y);
                if(r>=0&&b>=30){
                    if(f){
                        int it=upper_bound(x+idx,x+n+1,r+x[idx])-x-1;
                        if(x[it]-x[idx]<=r)b+=qa[it]-qa[idx-1];
                    }
                    else{
                        int it=lower_bound(x+1,x+idx+1,x[idx]-r)-x;
                        if(x[idx]-r<=x[it])b+=qa[idx]-qa[it-1];
                    }
                }
                cout<<b<<' ';
            }
        }
        cout<<'\n';
    }
    return 0;
}
