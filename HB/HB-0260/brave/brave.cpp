#include<bits/stdc++.h>
using namespace std;

#define ll long long
const int N = 5e5+5;
int C, T;
ll n, q;
ll a[N], x[N];
ll s[N], m[N];
ll b, y, r;

int find(ll k){
    int l = 1, R = n, ans = n+1;
    while(l <= R){
        int mid = (l+R)>>1;
        if (x[mid] >= k){
            ans = mid;
            R = mid-1;
        }else l = mid+1;
    }
    return ans;
}

void sol1(){
    int li, ri, op;
    while(q--){
        op = 1;
        cin >> b >> y >> r;
        ri = find(y);
        li = ri-1;
        while(r >= 0){
           // cout << ri << " " << li << '\n';
            if (op == 2 || (a[ri]>b && a[li]>b)) break;
            if (op == 1){
                while(true){
                    if (ri > n || x[ri]-y > r){
                        op = 2;
                        break;
                    }
                    if (a[ri] > b) {
                        op = 0;
                        r -= x[ri]-y;
                        y = x[ri];
                        break;
                    }
                    else {
                        b += a[ri];
                        r -= x[ri]-y;
                        y = x[ri];
                        ri++;
                    }
                }
            }
            else{
                while(true){
                    if (li < 1 || y - x[li] > r){
                        op = 2;
                        break;
                    }
                    if (a[li] > b) {
                        op = 1;
                        r -= y - x[li];
                        y = x[li];
                        break;
                    }
                    else {
                        b += a[li];
                        r -= y - x[li];
                        y = x[li];
                        li--;
                    }
                }
            }
        }
        cout << b;
        if (q != 0) cout << ' ';
    }
    return ;
}

int finda(ll k){
    int l = 1, R = n, ans = 0;
    while(l <= R){
        int mid = (l+R)>>1;
        if (m[mid] <= k){
            l = mid+1;
            ans = mid;
        }else R = mid-1;
    }
    return ans;
}

int findt(int R){
    int l = 1, ans = 0;
    while(l <= R) {
        int mid = (l+R)>>1;
        if (x[mid]-x[1] <= r){
            l = mid+1;
            ans = mid;
        }else R = mid-1;
    }
    return ans;
}

void sol2(){
    s[1] = a[1];
    m[1] = a[1];
    for (int i = 2; i <= n; i++){
        s[i] = s[i-1]+a[i];
        m[i] = max(m[i-1], a[i]-s[i-1]);
    }
    while(q--){
        cin >> b >> y >> r;
        r -= x[1]-y;
        cout << s[findt(finda(b))]+b;
        if (q != 0) cout << ' ';
    }
    return ;
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> C >> T;
    while(T--){
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) {
            cin >> x[i];
            s[i] = 0;
            m[i] = 0;
        }
        if (C <= 9) sol1();
        else if (C >= 15 && C <= 17) sol2();
       cout << '\n';
    }

    return 0;
}
/*
bu hui xie
lao lao shi shi deng zhe bei gao zhong de zha fei
CCF orz orz orz
*/
