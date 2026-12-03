#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
vector <int> p;
inline void Main () {
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(b%a==0) {
        cout<<b<<'\n';
        return ;
    }
    int k=b-a;
    if(a<k) {
        p.clear();
        for(int i=2;i<=sqrt(k);++i) {
            if(k%i!=0) continue;
            p.push_back(i);
        }
        for(int i=p.size()-1;i>=0;--i) {
            if(p[i]*p[i]==k) continue;
            p.push_back(k/p[i]);
        }
        p.push_back(k);
        int l=0,r=p.size()-1;
        while(l<r) {
            int mid=(l+r)>>1;
            if(p[mid]>=a) r=mid;
            else l=mid+1;
        }
        a=p[l];
    } else {
        a=((a+k-1)/k)*k;
    }
    b=a+k;
    cout<<a*b/__gcd(a,b)<<'\n';
}
signed main () {
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T=1;
    cin>>c>>T;
    while(T--) {
        Main ();
    }
    return 0;
}
//1h
//Happy Bear
