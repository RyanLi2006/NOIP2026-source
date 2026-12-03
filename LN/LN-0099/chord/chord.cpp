#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c,T;
    cin >> c >> T;
    while (T--){
        int a, b;
        cin >> a >> b;
        if (a>b) swap(a,b);
        int kkk = __gcd(a,b);
        a/=kkk, b/=kkk;
        if (b-a == 1){
            cout << a*b*kkk << '\n';
            continue;
        }
        if (b%a == 0){
            cout << b*kkk << '\n';
            continue;
        }
        //cout << kkk << '\n';
        int p = b-a;
        //cout << p << '\n';
        int ans = a*b*kkk*kkk;
        for (int i=1;i*i<=p*2;i++){
            if (p%i == 0){
                int k1 = i;
                int k2 = p/i;
                //printf("k1: %lld  ;  k2: %lld\n",k1,k2);
                if (k1>a){
                    int x = k1-a;
                    if ((b+x)%(a+x) == 0){
                        if (b+x<ans)ans=b+x;
                    }
                    else{
                        int d1=(b+x)*(a+x)/__gcd(b+x,a+x);
                        //cout << "d:  " << d1<<'\n';
                        if (d1<ans)ans=d1;
                    }
                }
                if (k2>a){
                    int x = k2-a;
                    if ((b+x)%(a+x) == 0){
                        if(b+x<ans)ans=b+x;
                    }
                    else{
                        int d1=(b+x)*(a+x)/__gcd(b+x,a+x);
                        //cout << "d:  " << d1<<'\n';
                        if (d1<ans)ans=d1;
                    }
                }
            }
           // cout<<ans*kkk<<'\n';
        }
        int ss = ans*kkk;
        cout << ss << '\n';
    }
    return 0;
}
