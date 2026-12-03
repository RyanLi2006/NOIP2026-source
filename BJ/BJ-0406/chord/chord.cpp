#include<bits/stdc++.h>
using namespace std;
#define int long long
int ans=0;
int gcd(int m,int n){
    if(m==n) return m;
    if(m%n==0) return n;
    if(n%m==0) return m;
    if(m==1 || n==1) return 1;
    if(m<n) return gcd(n%m,m);
    else return gcd(m%n,n);
}
int lcm(int p,int q){
    return p*q/gcd(p,q);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    //em.apparently raise every x from 0 to max(a,b) is unavailable
    //gcd logn ,lcm so do.1e9TLE.
    //so tanxin
    while(t--){
        int a,b;
        cin >> a >> b;
        if(a==b){
            cout << a << endl;
            continue;
        }
        if(abs(a-b)==1){
            cout << a*b << endl;
            continue;
        }
        int g=gcd(a,b);
        ans=a*b/g;//x=0
        if(g==a){
            cout << b << endl;
            continue;
        }
        if(g==b){
            cout << a << endl;
            continue;
        }
        int c=min(a,b),d=max(a,b),e=d-c;
        if(e<c){
            if(a%e==0){
                cout << ans << endl;
                continue;
            }
            //when(b+i%e==0 || a+i%e==0) stop
            int k=e-c%e;
            c+=k;d+=k;
            ans=min(ans,lcm(c,d));
            //O(1)
        }
        if(e>c){
            for(int i=1;i<=d;i++){
                if((d+i)%(c+i)==0){
                    ans=min(ans,d+i);
                    break;
                }
            }

        }
        cout << ans << endl;
    }
    return 0;
}
