#include <bits/stdc++.h>
using namespace std;

long long c,t;
long long x,y,ans,p,q;
int gcd(int m,int n){
    if(n%m==0) return m;
    if(m>n) swap(m,n);
    return gcd(n%m,m);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> x >> y;
        if(x>y)
            swap(x,y);
        if(y%x==0){
            cout << y << endl;
            continue;
        }else if(y-x==1){
            cout << x*y << endl;
            continue;
        }
        long long l=y-x;
        if(x%(y-x)!=0)
            p=(x/l+1)*l;
        else
            p=x;
        q=y+p-x;
        if(q%p==0){
            long long a=q/p;
            p/=gcd(a,l);
            if(p<x)
                if(x%p!=0) p=(x/p+1)*p;
                else p=x;
            q=y+p-x;
        }
        ans=p*q/gcd(p,q);
        cout << ans << endl;
    }
    return 0;
}