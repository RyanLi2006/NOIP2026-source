#include<bits/stdc++.h>
using namespace std;
long long c, t, n, q, a[600005], x[600005];
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    for (int i = 1; i <= t; i++){
        cin >> n >> q;
        for (int j = 1; j <= n; j++)
            cin >> a[j];
        for (int j = 1; j <= n; j++)
            cin >> x[j];
        int b, y, r;
        for (int j = 1; j <= q; j++){
            int now = n;
            bool an[600005];
            memset(an, false, sizeof(an));
            cin >> b >> y >> r;
            x[0] = -999999999999999;
            for (int k = 0; k < n; k++)
                if (x[k] < y && x[k + 1] > y)
                    now = k;
            bool turn = false;
            if (!an[now + 1] && b >= a[now + 1] && x[now + 1] - y <= r && now <= n - 1){
                an[now + 1] = true;
                b += a[now + 1];
                r -= x[now + 1] - y;
                now++;
            }
            else if (!an[now + 1] && b < a[now + 1] && x[now + 1] - y <= r && now <= n - 1){
                r -= x[now + 1] - y;
                turn = true;
                now++;
            }
            else if (x[now + 1] - y > r && now <= n - 1)
                r = -1;
            while (r > 0){
                bool f = true;
                if (!turn){
                    while (now <= n - 1){
                        if (x[now + 1] - x[now] > r)
                            break;
                        if (!an[now + 1] && b >= a[now + 1]){
                            an[now + 1] = true;
                            b += a[now + 1];
                            r -= x[now + 1] - x[now];
                            now++;
                        }
                        else if (an[now + 1]){
                            r -= x[now + 1] - x[now];
                            now++;
                        }
                        else if (b < a[now + 1]){
                            r -= x[now + 1] - x[now];
                            f = false;
                            now++;
                            break;
                        }
                    }
                    if (now >= n || (x[now + 1] - x[now] > r && f))
                        break;
                }
                turn = false;
                bool flag = true;
                f = true;
                while (now > 1){
                    if (x[now] - x[now - 1] > r)
                        break;
                    if (!an[now - 1] && b >= a[now - 1]){
                        an[now - 1] = true;
                        b += a[now - 1];
                        flag = false;
                        r -= x[now] - x[now - 1];
                        now--;
                    }
                    else if (an[now - 1]){
                        r -= x[now] - x[now - 1];
                        now--;
                    }
                    else if (b < a[now - 1]){
                        r -= x[now] - x[now - 1];
                        f = false;
                        now--;
                        break;
                    }
                }
                if (flag || (x[now] - x[now - 1] > r && f) || now <= 1)
                    break;
            }
            cout << b << " ";
        }
        cout << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}