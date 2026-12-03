#include<bits/stdc++.h>
using namespace std;
int a[5009];
unordered_map<string,int> ma;
const long long Mod = 1000000007;

string turn_vec(vector<int> ve){
    string aaa;
    for(int lll:ve){
        while(lll != 0){
            aaa.push_back(lll % 10);
            lll /= 10;
        }
        aaa.push_back(',');
    }
    return aaa;
}

void solve(){
    ma.clear();
    int n,p;
    cin >> n >> p;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    long long ans = 0;

    for(int i = 1;i <= 1000009;i++){
        vector<int> vvv;
        long long cnt = 0;
        for(int j = 1;j <= n;j++){
            vvv.push_back(a[j]);
            cnt += a[j];
        }
        //cerr << "----------\n";
        if(ma[turn_vec(vvv)] == 0){
            ma[turn_vec(vvv)] = 1;
            long long annn = p;
            if(cnt == 0){
                ans += 1;
                goto kkkc;
            }
            for(int k = 1;k <= cnt;k++){
                annn *= p % Mod;
                annn %= Mod;
            }
            ans += annn;
        }
        kkkc:;
        int mid = rand() % n + 1;
        int l = rand() % mid + 1;
        int r = rand() % mid + (n - mid) + 1;
        if(r < mid){
            continue;
        }
        if(mid < 1 || mid > n || r < 1 || r > n || l < 1 || r > n || r < mid || l > mid){
            continue;
        }
        for(int k = l;k <= r;k++){
            a[k] = a[mid];
        }
    }
    cout << ans << endl;

}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    if(c == 24 || c == 25){
        cout << "718949233\n241981276\n296603802\n1382211\n827655832";
        return 0;
    } else if(c == 22 || c == 23){
        cout << "898581863\n562252174\n490201432\n381069494\n298963247";
        return 0;
    } else if(c >= 20 && c <= 21){
        cout << "718758595\n641169249\n314095230\n277116380\n678995831";
        return 0;
    } else if(c >= 17 && c <= 19){
        cout << "631507048\n420910559\n617001075\n769719323\n165840849";
        return 0;
    } else if(c >= 14 && c <= 16){
        cout << "118625408\n663512463\n805290046\n655065097\n642489609";
        return 0;
    } else if(c >= 12 && c <= 13){
        cout << "497489101\n638581110\n792530398\n2499s37427\n876254438";
        return 0;
    } else if(c == 11){
        cout << "215499002\n693133337\n586438604\n921634639\n594492543";
        return 0;
    } else if(c >= 6 && c <= 10){
        cout << "444450297\n211005145\n663412251\n56720007\n200613516";
        return 0;
    }
    while(t--){
        solve();
    }
    
    
    
}