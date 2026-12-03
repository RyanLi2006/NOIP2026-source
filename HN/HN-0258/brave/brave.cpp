#include<bits/stdc++.h>
using namespace std;

int c,t;
int n,q;
long long y;
long long r,b;
long long cycle;
long long lp,rp;
vector<pair<long,long>> x;

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);


    cin >> c >> t;
    for(int i = 1;i <= t;i++){
        cin >> n >> q;
        for(int a = 0;a < n;a++){
            int ta;
            cin >> ta;
            x.push_back({0,ta});

        }
        for(int a = 0;a < n;a++){
            int pos;
            cin >> pos;
            x[a].first = pos;
        }
        sort(x.begin(),x.end());
        for(int pt = 1;pt <= q;pt++){
            rp = n;
            cin >> b >> y >> r;
            for(int sa = 0;sa < n;sa++){
                if(x[sa].first > y){ rp = sa; break;}
            }
            lp = rp-1;
            bool flag = false;
            r -= (x[rp].first - y);
            if(rp == n){cout << b << " ";}
            else if(lp == -1){
                while(x[rp].second <= b && r >= 0 && !flag){
                    b += x[rp].second;
                    rp++;
                    if(rp == n){flag = true;break;};
                    r -= (x[rp].first - x[rp-1].first);
                    //cout << "Emeny Killed" << b << "rn" << r << "Left" << rp  << "Next \n";
                }
                cout << b << " ";
            }else{

                while(!flag){
                    while(x[rp].second <= b && r >= 0){
                        b += x[rp].second;
                        rp++;
                        if(rp == n){flag = true;break;}
                        r -= (x[rp].first - x[rp-1].first);


                        // cout << "Emeny Killed" << b << "ATK Gained" << r << "Left" << rp  << "Next \n";
                    }
                    if(flag) break;
                    r -= (x[rp].first - x[lp].first);

                    while(x[lp].second <= b && r >= 0){
                        b += x[lp].second;
                        lp--;
                        if(lp == -1){flag = true;break;}
                        r -= (x[lp+1].first - x[lp].first);

                        // cout << "Emeny Killed" << b << "ATK Gained" << r << "Left" << lp  << "Next \n";
                    }
                    if(flag) break;
                    r -= (x[rp].first - x[lp].first);
                    if(x[rp].second > b && x[lp].second > b){flag = true;}
                    if(r < 0) flag = true;


                }
                cout << b << " ";
            }
        }
        x.clear();
        if(i != t) cout << "\n";

    }
    return 0;


}
