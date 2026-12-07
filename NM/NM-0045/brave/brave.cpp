#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 500005;
int p,t;
ll n,q,a[N],x[N],dis[N],sum[N],c[N];
ll b,y,r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> p >> t;
    if (p == 15 || p == 16 || p == 17){
        while(t--){
            cin >> n >>q;
            for (int i = 1;i <= n;i++){
                cin >> a[i];
                sum[i] = sum[i-1] + a[i];
            }
            for (int i = 1;i <= n;i++)
                cin >> x[i];
            for (int i = 1;i <= q;i++){
                cin >> b >> y >>r;
                r -= (x[1] - y);
                int l = 1,right = n,mid;
                while (l <= right)
                {
                    mid = (l +right)/2;
                    if (b + sum[mid-1] >= sum[mid] && (x[mid]-x[1] > r))
                        l = mid + 1;
                    else
                        right = mid-1;
                }
                cout << b + sum[mid] << " ";
            }
            cout <<"\n";
        }
        return 0;
    }
    for (int i = 1;i <= t;i++){
        cin >> n >>q;
        for (int j = 1;j <= n;j++){
            cin >> a[j];
            sum[j] = sum[j-1] + a[j];
        }
        for (int j = 1;j <= n;j++){
            cin >> x[j];
            dis[j] = x[j] - x[j];
        }
        for (int j = 1;j <= q;j++){
            cin >> b >> y >> r;
            if (y > x[n]){
                cout << 1 << " ";
                continue;
            }
            if (y < x[1]){
                r = r - (x[1]-y);
                for (int k = 1;k <= n && dis[k] <= r;k++){
                    if (b >= a[k])
                        b += a[k];
                    else
                        break;
                }
                cout << b << " ";
                continue;
            }
            for (int k = 1;k <= n;k++)
                c[k] = a[k];
            int pos = 0;
            for (int k = 1;k <= n;k++){
                if (y > x[k])
                    pos = k;
                else
                    break;
            }
            bool flag = true;
            int k = 1;
            r -= (x[pos]-y);
            while(r > 0){
                if (flag){
                    if (pos + k > n){
                        cout << b << " ";
                        break;
                    }
                    r -= (x[pos+k]-x[pos+k-1]);
                    if (r < 0){
                        cout << b << " ";
                        break;
                    }
                    else{
                        if (b < c[pos + k]){
                            flag = false;
                            r -= (x[pos + k] - x[pos]);
                            k = 1;
                        }
                        else{
                            b += c[pos + k];
                            c[pos + k] = 0;
                            k++;
                        }
                    }
                }
                else{
                    if (pos - k < 1){
                        cout << b << " ";
                        break;
                    }
                    r -= (x[pos-k] - x[pos - k + 1]);
                    if (r < 0){
                        cout << b << " ";
                        break;
                    }
                    else{
                        if (b < c[pos - k]){
                            flag = true;
                            r -= (x[pos] - x[pos-k]);
                            k = 1;
                        }
                        else{
                            b += c[pos - k];
                            c[pos - k] = 0;
                            k++;
                        }
                    }
                }
            }
        }
        cout <<"\n";
    }
    return 0;
}
