#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e5 + 10;

int c , t;
int n , q;
ll a[N];
ll x[N];
bool vis[N];
vector<int> used;

int main(){
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);

    cin >> c >> t;
    while(t--){
        memset(vis , false , sizeof(vis));
        ll mind = LONG_LONG_MAX;
        ll maxd = LONG_LONG_MIN;
        cin >> n >> q;

        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        for(int i = 1;i <= n;i++){
            cin >> x[i];
            mind = min(mind , x[i]);
            maxd = max(maxd , x[i]);
        }


        while(q--){
            int k = 0;
            ll b , y , r;
            cin >> b >> y >> r;

            if(y > maxd){
                cout << b << " ";
                continue;
            }

            int s = lower_bound(x + 1 , x + n + 1 , y) - x;

            //cout << "S" << s << endl;

            int i = s;
            while(k != 2 && r >= 0){
                while(vis[i] == true){
                    if(k == 0)i++;
                    else i--;
                }

                if(i <= 0 || i > n){

                    break;
                }
                if(abs(x[i] - y) <= r){
                    r -= abs(x[i] - y);
                    y = x[i];
                    if(a[i] <= b){

                        b += a[i];
                        vis[i] = true;
                        used.push_back(i);
                        if(k == 0){
                            i++;
                        }else if(k == 1){
                            i--;
                        }
                    }else if(k == 0){
                        k = 1;
                        i--;
                    }else if(k == 1){
                        k = 2;
                    }
                }else{
                    r = -1;
                }
            }
            cout << b << " ";
            for(int i = 0;i < used.size();i++){
                vis[used[i]] = false;
            }
            used.clear();
        }
        cout << endl;
    }
    return 0;
}
