#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t;


ll gcd(ll a,ll b){
    if(a == 0)return b;
    return gcd(b%a,a);
}

ll ys[200005];

int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin >> c >> t;
    while(t--){
        ll a,b;
        cin >> a >> b;
        ll tmp = abs(a-b);
        //cout << tmp << '\n';
        if(a > b)swap(a,b);
        if(b % a == 0)cout << b << '\n';
        else{
            ll ta = (a + tmp-1)/tmp;
            ta *= tmp;
            ll x = ta - a;
            ll tb = b + x;
            ll ggdd = gcd(ta,tb);
            //cout << ggdd << " ";
            //cout << ta/ggdd*tb << '\n';

            if(ggdd > a){
                int pos = 0;
                for(ll  i = 1;i*i<=ggdd;i++){
                    if(ggdd % i)continue;
                    ys[++pos] = i;
                    if(i*i!=ggdd)ys[++pos] = ggdd/i;
                }
                sort(ys+1,ys+1+pos);
                ll weizhi = lower_bound(ys+1,ys+1+pos,a) - ys;
                x = ys[weizhi] - a;

                ta = a+x,tb = b+x;
                ggdd = gcd(ta,tb);                
            }

            cout << ta/ggdd*tb << '\n';

        }
        

    }

    return 0;
}