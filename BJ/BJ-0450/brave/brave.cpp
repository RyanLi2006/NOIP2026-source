#include <iostream>
#include <map>
#include <cmath>

using namespace std;

const int N = 1e9 + 9;
const int L = 5 * 1e5 + 9;

int main () {

    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, t;

    cin >> c >> t;
    while (t--) {
        int n, q;
        int a[L] = {};
        int xl[L] = {};
        int enemyXMax = -1 * N;//x may < 0
        int enemyXMin = N;
        map<int ,int> mp;

        cin >> n >> q;
        //for to hitnumber
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        //for to setnumber
        for (int i = 0; i < n; i++) {
            int x = 0;
            cin >> x;
            if (x > enemyXMax) {
                enemyXMax = x;
            }
            if (x < enemyXMin) {
                enemyXMin = x;
            }
            xl[i] = x;
            mp[x] = a[i];
        }
        //for to q
        for (int i = 0; i < q; i++) {

            //cout << "MaxX:" << enemyXMax << endl;
            //cout << "MinX:" << enemyXMin << endl;

            //gen the mp by a
            if (i != 0) {
                mp.clear();
                for (int i = 0; i < n; i++) {
                    mp[xl[i]] = a[i];
                }
            }
            // int int long long
            int bi, yi;
            long long ri;
            cin >> bi >> yi >> ri;
            // ???:next enemy O(n)
            bool direct = true;//true->right
            int start = 0;
            int endx = 0;
            int lastId = 0;
            while (ri > -1) {
//                cout << "now at:" << yi << ", hit: " << bi << ", time :" << ri << ", direct:" << direct << endl;
                //step1:find enemy
                int id = -1 * N;
                if (direct) {
//                    start = yi;
//                    endx = enemyXMan;
                    for (int j = yi + 1; j <= enemyXMax; j++) {
//                        cout << yi << endl;
                        if (mp.find(j) != mp.end()) {
//                            cout << yi << "->" << j << endl;
                            id = j;
                            break;
                        }
                    }
                }
                else {
                    for (int j = yi - 1; j >= enemyXMin; j--) {
                        if (mp.find(j) != mp.end()) {
                            id = j;
                            break;
                        }
                    }
                }

                //check pai huai

                if (mp[lastId] > bi && mp[id] > bi) {
                    break;
                }

                if (id == -1 * N) {
                    break;
                }

                //step2:cut the distence
                int dist = 0;
                dist = abs(id - yi);
                if (dist <= ri) {
                    ri -= dist;
                    yi = id;
                }
                else {
                    ri = 0;
                    break;
                    //the end
                }

                //step3:fight with enemy
                if (bi >= mp[id]) {
                    bi += mp[id];
                    mp.erase(id);
                }
                else {
                    direct = !direct;
                }//turn?
                if ((direct && yi == enemyXMax) || (!direct && yi == enemyXMin)) {
                    break;
                }
                lastId = id;
            }

            cout << bi << " ";
        }
        cout << endl;
        //
    }

    return 0;
}
