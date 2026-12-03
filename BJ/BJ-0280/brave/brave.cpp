#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int a[N],x[N],s[N],t[N];
int n,q;
int c,T;
void solve3()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    while(q--){
        int b,y,m;
        cin>>b>>y>>m;
        int tp=y;
        int fl=1;
        int l=1;
        int r=n;
        int L,R;
        L=0;
        while(l<=r){
            int mid=(l+r)/2;
            if(x[mid]<=y){
                L=mid;
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
        R=L+1;
        while((fl && R<=n) || (!fl && L)){
            if(a[L]>b && a[R]>b) break;
            if(b>=30){
                if(fl){
                    l=1;
                    r=n;
                    tp+=m;
                    int x2=0;
                    while(l<=r){
                        int mid=(l+r)/2;
                        if(x[mid]<=tp){
                            x2=mid;
                            l=mid+1;
                        }else{
                            r=mid-1;
                        }
                    }
                    b+=(s[x2]-s[R-1]);
                }else{
                    l=1;
                    r=n;
                    tp-=m;
                    int x2=n;
                    while(l<=r){
                        int mid=(l+r)/2;
                        if(x[mid]>=tp){
                            x2=mid;
                            r=mid-1;
                        }else{
                            l=mid+1;
                        }
                    }
                    b+=(s[L]-s[x2-1]);
                }
                break;
            }
            if(fl){
                if(m<x[R]-tp){
                    break;
                }
                m-=(x[R]-tp);
                tp=x[R];
                if(b>=a[R]){
                    b+=a[R];
                    R++;
                }
                else fl=!fl;
            }else{
                if(m<tp-x[L]){
                    break;
                }
                m-=(tp-x[L]);
                tp=x[L];
                if(b>=a[L]){
                    b+=a[L];
                    L--;
                }
                else fl=!fl;
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
void solve2()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    while(q--){
        int b,y,m;
        cin>>b>>y>>m;
        int tp=y;
        int fl=1;
        int l=1;
        int r=n;
        int L,R;
        L=0;
        while(l<=r){
            int mid=(l+r)/2;
            if(x[mid]<=y){
                L=mid;
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
        R=L+1;
        while((fl && R<=n) || (!fl && L)){
            if(a[L]>b && a[R]>b) break;
            if(fl){
                if(m<x[R]-tp){
                    break;
                }
                m-=(x[R]-tp);
                tp=x[R];
                if(b>=a[R]){
                    b+=a[R];
                    R++;
                }
                else fl=!fl;
            }else{
                if(m<tp-x[L]){
                    break;
                }
                m-=(tp-x[L]);
                tp=x[L];
                if(b>=a[L]){
                    b+=a[L];
                    L--;
                }
                else fl=!fl;
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
void solve1()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int i=1;i<=n;i++){
        t[i]=max(t[i-1],a[i]-s[i-1]);
    }
    while(q--){
        int b,y,m;
        cin>>b>>y>>m;
        y+=m;
        int l=1;
        int r=n;
        int a1,x1;
        a1=x1=0;
        while(l<=r){
            int mid=(l+r)/2;
            if(t[mid]<=b){
                a1=mid;
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
        l=1;
        r=n;
        while(l<=r){
            int mid=(l+r)/2;
            if(x[mid]<=y){
                x1=mid;
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
        cout<<b+s[min(a1,x1)]<<' ';
    }
    cout<<'\n';
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    if(c>=15 && c<=17){
        while(T--) solve1();
    }
    if(c>=1 && c<=9){
        while(T--) solve2();
    }
    if(c>=10 && c<=12){
        while(T--) solve3();
    }
    return 0;
}
