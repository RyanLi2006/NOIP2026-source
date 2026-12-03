#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c,t;
    scanf("%lld%lld", &c, &t);
    if(15<=c&&c<=17){
        for(int i=0;i<t;i++){
            int n, q;
            cin >> n >> q;
            int a[n], p[n];
            for(int j=0;j<n;j++){
                cin >> a[j];
            }
            for(int j=0;j<n;j++){
                cin >> p[j];
            }
            for(int j=0;j<q;j++){
                int b,y,r;
                cin >> b >> y >> r;
                int t = 0;
                int g = 0;
                while(true){
                    if(t>r||b<a[g]){
                        break;
                    }
                    else{
                        t += p[g] - y;
                        y = p[g];
                        if(t>r){
                            break;
                        }
                        b = b + a[g];
                        g++;
                    }
                }
                cout << b << " ";
            }
            cout << "\n";
        }
        return 0;
    }
    else{
        for(int i=0;i<t;i++){
            int n,q;
            n = q = 0;
            scanf("%lld%lld", &n, &q);
            vector <int> atk;
            vector <int> a;
            vector <int > atk1;
            vector <int> a1;
            for(int j=0;j<n;j++){
                int noip;
                scanf("%lld", &noip);
                atk.push_back(noip);
                atk1.push_back(noip);
            }
            for(int j=0;j<n;j++){
                int p;
                p = 0;
                scanf("%lld", &p);
                a.push_back(p);
                a1.push_back(p);
            }
            for(int j=0;j<q;j++){
                int b;
                int y,r;
                y = r = b = 0;
                scanf("%lld%lld%lld", &b, &y, &r);
                int t = 0;
                int f = 1;
                while(t<=r&&!a.empty()){
                    int ifend = 0;
                    int place_ahead = lower_bound(a.begin(), a.end(), y) - a.begin();
                    int place_behind = place_ahead - 1;
                    //cout << place_ahead << " " << place_behind << " " << a.size() << "\n";
                    if(f>0){
                        if(place_ahead>=a.size()&&f==1){
                            break;
                        }
                        t += a[place_ahead] - y;
                        y = a[place_ahead];
                        if(t>r){
                            break;
                        }
                        if(b>=atk[place_ahead]){
                            b += atk[place_ahead];
                            atk.erase(atk.begin()+place_ahead);
                            a.erase(a.begin()+place_ahead);
                        }
                        else{
                            f = -1;
                            if(place_ahead<=0&&f==-1){
                                break;
                            }
                            ifend++;
                        }
                    }
                    if(f<0){
                        if(place_behind<0){
                            break;
                        }
                        t += y - a[place_behind];
                        y = a[place_behind];
                        if(t>r){
                            break;
                        }
                        if(b>=atk[place_behind]){
                            b += atk[place_behind];
                            atk.erase(atk.begin()+place_behind);
                            a.erase(a.begin()+place_behind);
                        }
                        else{
                            f = 1;
                            ifend++;
                        }
                    }
                    if(ifend==2){
                        break;
                    }
                }
                printf("%lld%s", b, " ");
                while(!a.empty()){
                    a.pop_back();
                    atk.pop_back();
                }
                for(int k=0;k<n;k++){
                    a.push_back(a1[k]);
                    atk.push_back(atk1[k]);
                }
            }
            printf("%s", "\n");
        }
    }
    return 0;
}
