#include <bits/stdc++.h>
using namespace std;
#define ll long long

bool flag=0;//0:right towards   1:left towards
int n,q;
map<ll,ll> mp;
ll b,y,r;// b:power y:position r:time limit

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c,t;
    cin >> c >> t;
    while(t--){
        mp.clear();
        const ll ymax = 1000000005;
        const ll ymin = -1000000005;
        mp[ymax]=0;
        mp[ymin]=0;
        n=0;q=0;flag=0;
        cin >> n >> q;
        ll temp[n+100];
        for (int i=1;i<=n;i++){
            cin >> temp[i];
        }
        ll temp2;
        for (int i=1;i<=n;i++){
            cin >> temp2;
            mp[temp2] = temp[i];
        }
        for (int i=1;i<=q;i++){
            flag=0;
            cin >> b >> y >> r;
            mp[y]=0;
            auto it = mp.find(y);
            it++;
            mp.erase(y);
            if (it->first - y >r){
                cout << b << " ";
                continue;
            }
            r -= it->first - y;
            y = it->first;
            while(1){
                if (it->first>=ymax || it->first<=ymin) break;
                if (it->second<=b && !flag){//flag=0  right towards
                    b+=mp[y];
                    it++;
                    r -= it->first-y;
                    if (r<0) break;
                    mp.erase(y);
                    y = it->first;
                    continue;
                }
                if (it->second<=b && flag){//flag=1  left towards
                    b+=mp[y];
                    it--;
                    r -= y-it->first;
                    if (r<0) break;
                    mp.erase(y);
                    y = it->first;
                    continue;
                }
                auto it1 = it;
                auto it2 = it;
                it1++;it2--;
                if (it1->second>b && it2->second>b){
                    break;
                }
                if(it->second>b){
                    flag = !flag;
                }
                if (!flag){//flag=0  right towards
                    it++;
                    r -= it->first-y;
                    if (r<0) break;
                    y = it->first;
                    continue;
                }
                else{//flag=1  left towards
                    it--;
                    r -= y-it->first;
                    if (r<0) break;
                    y = it->first;
                    continue;
                }
            }
            cout << b << " ";
            //cout << endl << endl;
        }
        cout << endl;
    }

    return 0;
}
//T3 brave
