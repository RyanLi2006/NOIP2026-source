#include<iostream>
#include<algorithm>
using namespace std;
long long c,t,n,q,b,y,r,mx,ps,pr,nt,lp,ln,pl,nl,a[500001],x[500001],sp[500001],ss[500001];
bool dr;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--) {
        mx=0;
        cin>>n>>q;
        for(long long i=1;i<=n;i++) {
            cin>>a[i];
            mx=max(mx,a[i]);
            sp[i]=sp[i-1]+a[i];
        }
        if(c>12) {
            for(long long i=1;i<=n;i++) ss[i]=max(ss[i-1],a[i]-sp[i-1]);
        }
        for(long long i=1;i<=n;i++) cin>>x[i];
        while(q--) {
            cin>>b>>y>>r;
            if(c<=12) {
                dr=false;
                lp=ln=pl=nl=-1;
                ps=lower_bound(x+1,x+n+1,y)-x;
                if(ps==n+1 || r<x[ps]-y) {
                    cout<<b<<" ";
                    continue;
                }
                r-=(x[ps]-y);
                pr=ps-1;
                nt=ps;
                while(1) {
                    pl=lp;
                    nl=ln;
                    lp=pr;
                    ln=nt;
                    if(!dr) {
                        if(r>=x[nt]-x[ps]) {
                            r-=(x[nt]-x[ps]);
                            if(a[nt]<=b) {
                                b+=a[nt];
                                ps=nt;
                                nt++;
                            }
                            else {
                                ps=nt;
                                dr=true;
                            }
                        }
                        else break;
                        if(nt>n) break;
                    }
                    else {
                        if(r>=x[ps]-x[pr]) {
                            r-=(x[ps]-x[pr]);
                            if(a[pr]<=b) {
                                b+=a[pr];
                                ps=pr;
                                pr--;
                            }
                            else {
                                ps=pr;
                                dr=false;
                            }
                        }
                        else break;
                        if(pr<1) break;
                    }
                    if(pr==pl && nt==nl) break;
                    if(b>=mx) {
                        if(dr) b+=(sp[ps-1]-sp[lower_bound(x+1,x+n+1,x[ps]-r)-x-1]);
                        else b+=(sp[lower_bound(x+1,x+n+1,x[ps]+r+1)-x-1]-sp[ps]);
                        break;
                    }
                }
                cout<<b<<" ";
                continue;
            }
            cout<<b+sp[min(lower_bound(x+1,x+n+1,y+r+1)-x-1,lower_bound(ss+1,ss+n+1,b+1)-ss-1)]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
