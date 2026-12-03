#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fr first
#define sc second
#define pii pair<int,int>
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define ro(i,r,l) for(int i=r;i>=l;i--)
int C,T,a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while (T--){
        cin>>a>>b;
        if (a>b)
            swap(a,b);
        int d=b-a,rs=a/__gcd(a,b)*b;
        for (int i=1;i*i<=d;i++){
            if (d%i)
                continue;
            if (i>=a)
                rs=min(rs,i/__gcd(i,d)*(i+d));
            if (d>=a*i){
                int x=d/i;
                rs=min(rs,x/__gcd(x,d)*(x+d));
            }
        }
        fo(i,1,100000){
            int x=i*d;
            if (x>=a)
                rs=min(rs,i*(x+d));
        }
        fo(i,a,a+10000)
            rs=min(rs,i/__gcd(i,d)*(i+d));
        cout<<rs<<'\n';
    }
    return 0;
}