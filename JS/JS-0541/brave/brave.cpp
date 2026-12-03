#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(){

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c, T;
    cin >> c >> T;
    while (T--){
        int n, q;
        cin >> n >> q;
        vector <int> z(n + 10);
        for (int i = 1;i <= n;i ++){
            cin >> z[i];
        }
        vector <int> x(n + 10);
        for (int i = 1;i <= n;i ++){
            cin >> x[i];
        }

        while (q--){
            int b, y, R;
            cin >> b >> y >> R;
            if (y > x[n]){
                cout << b << ' ';
                continue;
            }
            if (y < x[1]){
                for (int i = 1;i <= n;i ++){
                    if (R - (x[i] - y) >= 0 && b >= z[i]){
                        R = R - (x[i] - y);
                        y = x[i];
                        b += z[i];
                    }else {
                        cout << b << ' ';
                        break;
                    }
                }
                continue;
            }
            int l = lower_bound(x.begin()+1,x.begin()+1+n,y) - x.begin() - 1;
            int r = upper_bound(x.begin()+1,x.begin()+1+n,y) - x.begin();

            bool f = 1;
            int ff = 1;
            while (l <= r && r <= n && l > 0){
                    if (f){
                        if(b >= z[r]){
                            if(R - (x[r] - y) < 0){
                                cout << b << ' ';
                                ff = 0 ;
                                break;
                            }

                            R = R - (x[r] - y);
                            y = x[r];
                            b += z[r];
                            r ++;
                        }else{
                            f = 0;
                            if(R - (x[r] - y) < 0){
                                cout << b << ' ';
                                ff = 0;
                                break;
                            }
                            R = R - (x[r] - y);
                            y = x[r];
                        }
                    }else {
                        if (b >= z[l]){
                            if (R - (y - x[l]) < 0){
                                cout << b << ' ';
                                ff = 0;
                                break;
                            }

                            R = R - (y - x[l]);
                            y = z[l];
                            b += z[l];
                            l --;
                        }else{
                            f = 1;
                            if(R - (y - z[l]) < 0){
                                cout << b << ' ';
                                ff = 0;
                                break;
                            }

                            if(b < z[r]){
                                cout << b << ' ';
                                ff = 0;
                                break;
                            }
                       }
                       R = R - (y - z[l]);
                        y = x[l];

                    }
           }

           if(ff)
            cout << b << ' ' ;

        }

        cout << '\n' ;

    }

    return 0;
}
