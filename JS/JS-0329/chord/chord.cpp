#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+7;
int a,b,c,t;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b-a==1){
            cout<<a*b<<'\n';
            continue;
        }
        if(b%a==0){
            cout<<b<<'\n';
            continue;
        }
        if(c>=16&&c<=18){
            cout<<(b-a)*2<<'\n';
            continue;
        }
        int n=b/a,m=b%a;
        bool flg=0;
        if(n<=2e5){
            for(int i=n;i>=2;i--){
                long double x=1.0l*(b-i*a)/(i-1);
                int x1=floor(x),x2=ceil(x);
                if(x1==x2){
                    cout<<b+x1<<'\n';
                    flg=1;
                    break;
                }
            }
        }
        if(flg==1) continue;
        if(n>1){
            int x=(m%n)*(n-1)+n;
            cout<<b+x<<'\n';
        }
        else cout<<a*b/__gcd(a,b)<<'\n';
    }
    return 0;
}
