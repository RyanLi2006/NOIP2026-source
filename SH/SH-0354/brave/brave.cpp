#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;

        vector<pair<int, int>> monster(n); // {brave, coord}
        for (int i = 0; i < n; ++i) {
            cin >> monster[i].first;
        }
        for (int i = 0; i < n; ++i) {
            cin >> monster[i].second;
        }
        sort(monster.begin(), monster.end(), [](pair<int, int> A, pair<int, int> B) {
            return A.second < B.second;
        });

        int continuousFail = 0;
        while (q--) {
            int b, y, time;
            cin >> b >> y >> time;

            bool direction = 1;
            vector<bool> gone(n, false);

            // Find current position y
            int nxt = 0;
            int rval = monster[n - 1].second;
            if (y > rval) {
                cout << b << " ";
                continue;
            }
            for (nxt; nxt < n; ++nxt) {
                if (monster[nxt].second > y) break;
            }
            // nxt: idx

            int pos = y; // pos: coord
            int dist = abs(monster[nxt].second - pos);
            if (dist > time) {
                cout << b << " ";
                continue;
            }
            pos = nxt; time -= dist; // pos: idx
            if (b < monster[pos].first) {
                direction = !direction;
                continuousFail++;
            }
            else {
                b += monster[pos].first;
                gone[pos] = true;
            }

            if (!direction) {
                bool found = false;
                for (int i = pos - 1; i >= 0; --i) {
                    if (!gone[i]) {
                        nxt = i;
                        found = true;
                        break;
                    }
                }

                if (!found) {
                    cout << b << " ";
                    continue;
                }
            }
            else {
                bool found = false;
                for (int i = pos + 1; i <= n - 1; ++i) {
                    if (!gone[i]) {
                        nxt = i;
                        found = true;
                        break;
                    }
                }

                if (!found) {
                    cout << b << " ";
                    continue;
                }
            }
            
            // cout << "I'm at " << pos << " heading for " << nxt << ", " << time << " second(s) left.\n";
            while (true) {
                if (continuousFail == 4) {
                    cout << b << " ";
                    break;
                }

                int dist = abs(monster[nxt].second - monster[pos].second);
                if (dist > time) { // out of time
                    cout << b << " ";
                    break;
                }
                pos = nxt; time -= dist; // move to kill
                if (b < monster[pos].first) {
                    direction = !direction;
                    continuousFail++;
                } // cannot kill
                else {
                    b += monster[pos].first;
                    gone[pos] = true;
                } // kill and gain

                if (!direction) {
                    bool found = false;
                    for (int i = pos - 1; i >= 0; --i) {
                        if (!gone[i]) {
                            nxt = i;
                            found = true;
                            break;
                        }
                    }

                    if (!found) {
                        cout << b << " ";
                        break;
                    }
                }
                else {
                    bool found = false;
                    for (int i = pos + 1; i <= n - 1; ++i) {
                        if (!gone[i]) {
                            nxt = i;
                            found = true;
                            break;
                        }
                    }

                    if (!found) {
                        cout << b << " ";
                        break;
                    }
                }
                
            	// cout << "I'm at " << pos << " heading for " << nxt << ", " << time << " second(s) left.\n";
            }
        }
        
        cout << '\n';
    }

    return 0;
}
