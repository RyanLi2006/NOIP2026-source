#include <bits/stdc++.h>
using namespace std;

long long c,t,n,q,b,currx,r,speed,tmp,maxx,minx,lastturnedpos,lastturnedneg,lastturnedatkpos,lastturnedatkneg;
long long a[10000001];
long long x_attack[10000001];

long long get_x_attack(int i) {
    if (i>=0) return x_attack[i];
    if (i<0) return x_attack[500001-i];
}

void set_x_attack(int i, long long ans) {
    if (i>=0) x_attack[i]=ans;
    if (i<0) x_attack[500001-i]=ans;
}


int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0);
    ios::sync_with_stdio(false);
    cin >> c >> t;
    while (t--) {
        maxx=0;minx=0;
        cin >> n >> q;
        for (int i=1;i<=1000000;i++) x_attack[i]=0;
        for (int i=1;i<=n;i++) cin >> a[i];
        for (int i=1;i<=n;i++) {
                cin >> tmp;
                set_x_attack(tmp,a[i]);
                maxx=max(tmp,maxx);
                minx=min(tmp,minx);
        }
//        cout <<"\n\n"<< maxx << " " << minx <<"\n\n";
        for (int j=1;j<=q;j++) {
            speed=1;
            cin >> b >> currx>>r;
//            cout << r << endl;
            while (r--) {
                //cout << r;
                currx+=speed;
                //cout << "currx:" << currx << endl;
                lastturnedpos=0;lastturnedatkpos=0;
                if (currx>maxx || currx<minx) break;
                if (get_x_attack(currx) >b) {
                    if (speed >0) {
                        if (lastturnedpos==currx && lastturnedatkpos==b) break;
                        lastturnedpos=currx;
                        lastturnedatkpos=b;
                    } else {
                        if (lastturnedneg==currx && lastturnedatkneg==b) break;
                        lastturnedneg=currx;
                        lastturnedatkneg=b;
                    }
                    speed=-speed;
                } else {
                    b+=get_x_attack(currx);
                    set_x_attack(currx,0);
                    if (currx==maxx) for (int i=currx-1;i>=-500000;i--) {
                        if (get_x_attack(i)) {
                            maxx=i;break;
                        }
                    }
                    if (currx==minx) for (int i=currx-1;i<=500000;i++) {
                        if (get_x_attack(i)) {
                            minx=i;break;
                        }
                    }
                }
            }
            cout << b << " ";
        }
        cout << "\n";

    }

    return 0;
}
