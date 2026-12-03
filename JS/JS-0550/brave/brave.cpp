#ifndef BRAVE_CPP_INCLUDED
#define BRAVE_CPP_INCLUDED
#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[500005];
int aa[500005];
int xx[500005];
int x[500005];
int b[500005];
int y[500005];
int r[500005];
signed main () {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int ca,t;
    cin>>ca>>t;
    while (t--) {
        int nn,q;
        cin>>nn>>q;
        for (int i=1;i<=nn;i++) {
            cin>>aa[i];
        }
        for (int i=1;i<=nn;i++) {
            cin>>xx[i];
        }
        for (int i=1;i<=q;i++) {
            cin>>b[i]>>y[i]>>r[i];
        }
        for (int i=1;i<=q;i++) {
                bool flag=false;
                int n=nn;
            for (int i=1;i<=n;i++) {
                x[i]=xx[i];
                a[i]=aa[i];
            }
            int pos=y[i];
            int atk=b[i];
            int tm=r[i];
            bool dct=true;
            while (tm>0) {
                int nx=upper_bound(x+1,x+1+n,pos)-x;
                //cout<<pos<<" "<<x[nx]<<" "<<tm<<endl;
                if (nx>n) {
                    if (dct) {
                        cout<<atk<<" ";
                        flag=true;
                        break;
                    }
                }
                if (dct) {
                    tm-=(x[nx]-pos);
                    pos=x[nx];
                } else {
                    tm-=(pos-x[nx-1]);
                    pos=x[nx-1];
                }
                if (atk>=a[nx]) {
                    atk+=a[nx];
                    for (int i=nx;i<n;i++) {
                        a[i]=a[i+1];
                        x[i]=x[i+1];
                    }a[n]=0;x[n]=0;n--;
                } else{
                    dct=!dct;
                }
            }
            if (!flag) cout<<atk<<" ";
        }
        cout<<endl;
    }
    return 0;
}


#endif // BRAVE_CPP_INCLUDED
