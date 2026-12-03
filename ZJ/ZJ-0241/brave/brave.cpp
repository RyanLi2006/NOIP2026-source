#include <bits/stdc++.h>
#define int long long
using namespace std;

namespace sub1{
    const int N=2e3+3;
    int n,q;
    int x[N],a[N];
    void main(){
        cin>>n>>q;
        for (int i=1;i<=n;i++){
            cin>>a[i];
        }
        for (int i=1;i<=n;i++){
            cin>>x[i];
        }
        while (q--){
            int y,b,t;
            cin>>b>>y>>t;
            int l,r,cnt=0,dir=0;

            r=n+1; l=n;
            for (int i=1;i<=n;i++){
                if (x[i]>y){
                    r=i;
                    l=i-1;
                    break;
                }
            }

            // cerr<<l<<" "<<r<<"\n";
            
            while(1){
                if (cnt>1) break;
                if (dir==0){
                    if (t<x[r]-y) break;
                    if (r>n) break;
                    t-=(x[r]-y); y=x[r];
                    if (b>=a[r]){
                        b+=a[r];
                        r++;
                        cnt=0;
                    }
                    else{
                        dir=1;
                        cnt++;
                    }
                }
                else{
                    if (t<y-x[l]) break;
                    if (l<1) break;
                    t-=y-x[l]; y=x[l];
                    if (b>=a[l]){
                        b+=a[l];
                        l--;
                        cnt=0;
                    }
                    else{
                        dir=0;
                        cnt++;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}

namespace sub3{
    const int N=5e4+3;
    int n,q;
    int x[N],a[N],s[N];
    void main(){
        cin>>n>>q;
        for (int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        for (int i=1;i<=n;i++){
            cin>>x[i];
        }
        while (q--){
            int y,b,t;
            cin>>b>>y>>t;
            int l,r,cnt=0,dir=0;

            r=n+1; l=n;
            for (int i=1;i<=n;i++){
                if (x[i]>y){
                    r=i;
                    l=i-1;
                    break;
                }
            }

            // cerr<<l<<" "<<r<<"\n";
            
            while(1){
                if (cnt>1) break;
                if (dir==0){
                    if (b>=30){
                        int R=upper_bound(x+r,x+n+1,y+t)-x-1;
                        b+=s[R]-s[r-1];
                        break;
                    }
                    if (t<x[r]-y) break;
                    if (r>n) break;
                    t-=(x[r]-y); y=x[r];
                    if (b>=a[r]){
                        b+=a[r];
                        r++;
                        cnt=0;
                    }
                    else{
                        dir=1;
                        cnt++;
                    }
                }
                else{
                    if (b>=30){
                        break;
                    }
                    if (t<y-x[l]) break;
                    if (l<1) break;
                    t-=y-x[l]; y=x[l];
                    if (b>=a[l]){
                        b+=a[l];
                        l--;
                        cnt=0;
                    }
                    else{
                        dir=0;
                        cnt++;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}

namespace sub2{
    const int N=2e5+3;
    int n,q,a[N],x[N],mx[N],s[N];
    void main(){
        cin>>n>>q;
        for (int i=1,sum=0;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
            sum=sum-a[i-1]*2+a[i];
            mx[i]=max(mx[i-1],sum);
            // cerr<<sum<<" ";
        }
        // cerr<<"\n";
        for (int i=1;i<=n;i++){
            cin>>x[i];
        }
        while (q--){
            int y,b,t;
            cin>>b>>y>>t;
            int R1=upper_bound(x+1,x+n+1,t+y)-(x+1);
            // cerr<<R1<<"\n";
            int R2=upper_bound(mx+1,mx+n+1,b)-(mx+1);
            // cerr<<R2<<"\n";
            cout<<s[min(R1,R2)]+b<<" ";
        }
        cout<<"\n";
    }
}

signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c,T; cin>>c>>T;
    if (c<=9){
        while (T--){
            sub1::main();
        }

    }
    if (c>=10 && c<=12){
        while (T--){
            sub3::main();
        }
    }
    if (c>=15 && c<=17){
        while (T--){
            sub2::main();
        }
    }

    return 0;
}