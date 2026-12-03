#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll a,b,x,p,q,r,res;
ll stk[(int)1e5+20],top;
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while (T--) {
        cin>>a>>b;
        if (a==b) {
            cout<<a<<"\n";
            continue;
        }
        if (a<b) swap(a,b);
        x=a-b;
        top=0;
        res=a*b;
        for (int i=1;i*i<=x;i++) {
            if (x%i==0) {
                stk[++top]=i;
                if (i*i<x)
                    stk[++top]=x/i;
            }
        }
        for (int i=1;i<=top;i++) {
            r=stk[i];
            p=b%r;
            q=b-p;
            if (p!=0) q+=r;
            res=min(res,q*(q+x)/r);
        }
        cout<<res<<"\n";
    }
    return 0;
}
