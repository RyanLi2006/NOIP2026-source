#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;

int a[N], x[N];
int c, t;
int n, q;
unordered_map<int, int> mp;
long long lst[N];
long long mn[N], pre[N];

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);	
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        mp.clear();
        for(int i = 1; i <= n; i++)mn[i] = 0, pre[i] = 0;
        for(int i = 1; i <= n; i++)cin >> a[i], pre[i] = pre[i - 1] + a[i], mn[i] = max(mn[i - 1], a[i] - pre[i - 1]);
        for(int i = 1; i <= n; i++)cin >> x[i];
        for(int i = 1; i <= n; i++)mp[x[i]] = i;
        for(int i = 1; i <= n; i++)lst[i] = 0;
        while(q--){
            long long b, y, r;
            cin >> b >> y >> r;
            if(y < x[1]){
                int L = 1, R = n, ans = 0;
                while(L <= R){
                    int mid = (L + R) >> 1;
                    if(x[mid] - y <= r && b >= mn[mid]){
                        L = mid + 1;
                        ans = mid;
                    }else R = mid - 1;
                }
                cout << b + pre[ans] << " ";
            }else{
            	bool type = 1;
                for(int i = 1; i <= r; i++){
                    if(type)y++;
                    else y--;
                    if(!mp.count(y))continue;
                    if(lst[mp[y]] == q)continue;
                    if(a[mp[y]] > b){
                        type = !type;
                    }else{
                        b += a[mp[y]];
                        lst[mp[y]] = q;
                    }
                }
                cout << b << " ";
            }
        }
        cout << "\n";
    }
    return 0;
}