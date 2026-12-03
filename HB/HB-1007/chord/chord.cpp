#include <iostream>
using namespace std;
const int N=1e5+5;
int gcd(int x,int y){
    if (y==0) return x;
    return gcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int c,t;
    cin>>c>>t;
    while (t--){
        long long a,b,e;
        cin>>a>>b;
        if (a>b) swap(a,b);
        e=b-a;
        if (e==1){
            cout<<a*b<<'\n';
            continue;
        }
        if (a==b){
            cout<<a<<'\n';
            continue;
        }
        if (e>=a){
            long long l=1,r=b,mid,p;
            while (l<=r){
                mid=(l+r)/2;
                if (mid*a<=b)
                    p=mid,l=mid+1;
                else r=mid-1;
            }
            while (e%(p-1)!=0) p--;
            cout<<e*p/(p-1)<<'\n';
        }
        else {
            long long ans=a/gcd(a,b)*b;
            while (b<ans){
                a++,b++;
                ans=min(ans,a/gcd(a,b)*b);
            }
            cout<<ans<<'\n';
        }

    }
    return 0;
}

