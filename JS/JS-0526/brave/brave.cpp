#include<bits/stdc++.h>
using namespace std;

int c, t;
int n, q;
int star;
long long b, y , r, d;
struct {
    int att;
    int bef;
    int nex;
    int sit;
    int sal = 1;
}m[500010];

void init() {
    for(int i = 0; i < n; i++) {
        m[i].sal = 1;
    }
}

bool my_find() {
    int i;
    if(y > m[n - 1].sit) return false;
    for(i = 0; i < n; i++) {
        if(m[i].sit > y) {
            break;
        }
    }
    if(r < m[i].sit - y) return false;
    if(b >= m[i].att) {
        d = 1;
        m[i].sal = 0;
        b += m[i].att;

    } else {
        d = 0;

    }

    r -= m[i].sit - y;
    y = i;
    return true;
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin>>c>>t;
    while(t--) {
        cin>>n>>q;
        for(int i = 0; i < n; i++) {
            cin>>m[i].att;
        }
        for(int i = 0; i < n; i++) {
            cin>>m[i].sit;
            if(i != 0) {
                m[i].bef = m[i].sit - m[i - 1].sit;
                m[i - 1].nex = m[i].sit - m[i - 1].sit;
            }
        }
        while(q--) {
            init();
            cin>>b>>y>>r;
            if(c >= 15 && c <= 17) {
                for(int i = 0; i < n; i++) {
                    long long dis = m[i].sit - y;
                    if(b < m[i].att || r < dis) {
                        break;
                    }
                    b += m[i].att;
                }
            }else if(my_find()) {
                while(r > 0) {
                    if(d == 1) {
                        if(y == n - 1) break;
                        if(r < m[y].nex) break;
                        if(m[y+1].sal == 0) {
                            r -= m[y].nex;
                            y++;
                        } else if (m[y+1].att > b) {
                            r -= m[y].nex;
                            y++;
                            d = 0;
                        } else {
                            r -= m[y].nex;
                            b += m[y+1].att;
                            y++;
                        }
                    } else {
                        if(y == 0) break;
                        if(r < m[y].bef) break;
                        if(m[y-1].sal == 0) {
                            r -= m[y].nex;
                            y++;
                        } else if(m[y-1].att > b) {
                            r -= m[y].bef;
                            y--;
                            d = 1;
                        } else {
                            r -= m[y].bef;
                            b += m[y-1].att;
                            y--;
                        }
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }

    return 0;
}
