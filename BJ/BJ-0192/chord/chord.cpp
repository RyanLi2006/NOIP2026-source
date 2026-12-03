#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
using namespace std;
using ll = long long;

ll a,b;
ll dlt;
ll ans = 0;
void update(ll d){

    ll cnt1 = (a + d-1) / d;
    ll cnt2 = cnt1 - dlt/d;

    ans = min(ans, d * cnt1*cnt2 / __gcd(cnt1,cnt2));

}

int main(){

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int C,T;
    cin >> C >> T;

    while(T--){

        cin >> a >> b;
        if(a<b){
            swap(a,b);
        }else if(a==b){
            cout << a << endl;
            continue;
        }

        dlt = a-b;
        ans = a*b;

        for(ll d=1;d*d<=dlt;d++){
            if(dlt%d==0){

                update(d);
                update(dlt/d);

            }
        }


        cout << ans << endl;

    }

    cout << endl;

    fclose(stdin);
    fclose(stdout);

    return 0;
}
