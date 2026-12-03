#include <bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i = l; i <= r; i++)
using namespace std;

int c, t;
int n, q;
const int maxn = 6e5 + 100;
int a[maxn], x[maxn], vis[maxn];
int premx[maxn], lstmx[maxn], presm[maxn], lstsm[maxn];
map<int, int> mp;
int b, y, r;

bool is_a(int cur){
    if(cur == 1 || cur == 2  || cur == 3 || cur == 4 || cur == 5 || cur == 6 || cur == 7 || cur == 8 || cur == 9 ){
        return true;
    } else {
        return false;
    }
}

bool is_b(int cur){
    if(cur == 10 || cur == 11 || cur == 12){
        return true;
    } else {
        return false;
    }
}

bool is_c(int cur){
    if(cur == 15 || cur == 16 || cur == 17){
        return true;
    } else {
        return false;
    }
}

bool is_d(int cur){
    if( cur == 13 || cur == 14){
        return true;
    } else {
        return false;
    }
}

void solvea(){
    int pos = lower_bound(x + 1, x + 1 + n, y) - x;
    if(pos > n){
        cout << b << " ";
        return;
    }
    int curpos = pos, curb = b;
    int t = x[pos] - y;
    int face = 1;
    int lstl = curpos - 1, lstr = -1;
    if(a[pos] <= curb && t <= r){
        curb += a[pos];
        vis[pos] = 1;
    } else {
        face = 0;
        lstr = pos;
    }
    // int stp = 5;
    while(true){
        // bool change = false;
        // cout << lstl << " " << lstr << "\n";
        // cout << curpos << "\n";
        // cout << t << " " << 
        if((curpos >= n && face == 1) || (curpos <= 1 && face == 0)){
            break;
        }
        if(t > r){
            break;
        }
        if((face == 0 && vis[curpos - 1]) || (face == 1 && vis[curpos + 1])){
            if((face == 0 && lstl <= 0) || (face == 1 && lstr > n)){
                // cout << face << " " << curpos << " " << lstr << "\n";
                // cout << "hr" << "\n";
                break;
            }
            if(face == 0){
                // cout << t << " " << curpos << "\n";
                t += x[curpos] - x[lstl];
                curpos = lstl;
                if(t > r){
                    break;
                } else {
                    curb += a[curpos];
                    vis[curpos] = true;
                }
            } else if(face == 1){
                t += x[lstr] - x[curpos];
                // cout << t << "\n";
                curpos = lstr;
                if(t > r){
                    break;
                } else {
                    curb += a[curpos];
                    vis[curpos] = true;
                }
            }
        } else {
            if(face == 1){
                t += x[curpos + 1] - x[curpos];
                if(a[curpos + 1] <= curb){
                    if(t <= r && !vis[curpos+1]){
                        curb += a[curpos + 1];
                        vis[curpos+1] = true;
                    }
                } else {
                    if(lstl != -1 && a[lstl] > curb){
                        break;
                    }
                    lstr = curpos + 1;
                    face = 0;
                }
                curpos += 1;
            } else if(face == 0){
                t += x[curpos] - x[curpos - 1];
                if(a[curpos - 1] <= curb){
                    if(t <= r && !vis[curpos-1]){
                        curb += a[curpos - 1];
                        vis[curpos-1] = true;
                    }
                } else {
                    if(lstr != -1 && a[lstr] > curb){
                        break;
                    }
                    lstl = curpos - 1;
                    face = 1;
                }
                curpos -= 1;
            }
        }
    }
    cout << curb << " ";
}

void solvec(){
    int pos = upper_bound(premx + 1, premx + 1 + n, b) - premx;
    pos -= 1;
    if(pos == 0){
        cout << b << " ";
    } else {
        int jie;
        if(x[pos] - y <= r){
            jie = pos;
        } else {
            jie = r + y;
        }
        int pos2 = upper_bound(x + 1, x + 1 + n, jie) - x - 1;
        cout << presm[pos2] << " ";
    }
}


signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);

    cin >> c >> t;
    // t = 100000;
    // cout << t << "\n";
    while(t--){
        cin >> n >> q;
        rep(i,1,n){
            cin >> a[i];
        }
        rep(i,1,n){
            cin >> x[i];
        }
        if(is_c(c)){
            premx[0] = 0;
            presm[0] = 0;
            rep(i,1,n){
                presm[i] = presm[i-1] + a[i];
            }
            int cur = 0, init = 0;
            rep(i,1,n){
                if(cur < a[i]){
                    init += (a[i] - cur);
                }
                premx[i] = init;
            }
        }
        rep(i,1,q){
            // cout << i << " ";
            rep(i,1,n){
                vis[i] = false;
            }
            cin >> b >> y >> r;
            // if(t == 28){
            //     cout << b << " " << y << " " << r << "\n";
            // }
            if(is_a(c)){
                solvea();
            } else if(is_c(c)){
                solvec();
            }
        }
        cout << "\n";
    }

    return 0;
}