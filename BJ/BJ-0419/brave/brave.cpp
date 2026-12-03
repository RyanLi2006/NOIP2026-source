#include<bits/stdc++.h>
using namespace std;
int c, t;
long long b, y, r;
long long lef, rig;
bool flag;

struct monz{
    bool vis = false;
    int force = 0;
}h[100000005];
struct monf{
    bool vis = false;
    int force = 0;
}z[100000005];

void challenge(){
    int lmax = 0;
    int rmax = 0;
    int mark = 0;
    while(r--){
        if(mark == 4){
            mark = 0;
            r=0;
        }
        if(y > rig || y < lef){
            r=0;
        }
        if(flag == true){
            y++;
        }
        if(flag == false){
            y--;
        }
        if(y >= 0 && b >= h[y].force && h[y].vis == false){
            b += h[y].force;
            h[y].vis = true;
        }
        else if(y<0 && b >= z[-y].force && z[-y].vis == false){
            b += z[-y].force;
            z[y].vis = true;
        }
        else if((y >= 0 && b< h[y].force && h[y].vis == false) || (y < 0 && b< z[-y].force && z[-y].vis == false)){
            if(flag == true){
                flag = false;
                if(rmax == y){
                    mark++;
                }
                else{
                    rmax = y;
                    mark = 0;
                }
            }
            else{
                flag = true;
                if(lmax == y){
                    mark++;
                }
                else{
                    lmax = y;
                    mark = 0;
                }
            }
        }
    }
    cout << b << " ";
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    scanf("%d %d", &c, &t);
    while(t--){
        int n=0, q=0;
        long long temp[500005];
        scanf("%d %d", &n, &q);
        for(int i=1; i<=n; i++){
            cin >> temp[i];
        }
        for(int i=1; i<=n; i++){
            long long pos;
            cin >> pos;
            lef = min(lef, pos);
            rig = max(rig, pos);
            if(pos >= 0){
                h[pos].force = temp[i];
            }
            else{
                z[-pos].force = temp[i];
            }
        }
        while(q--){
            scanf("%lld %lld %lld", &b, &y, &r);
            flag = true;
            if(y > rig){
                cout << b << " ";
            }
            else{
                if(y < lef){
                    y = lef;
                }
                challenge();
                b = 0, y = 0, r = 0;
                for(int i=0; i<=n; i++){
                    h[i].vis = false;
                    z[i].vis = false;
                }
            }
        }
        cout << endl;
        for(int i=0; i<=n; i++){
            h[i].force = 0;
            z[i].force = 0;
        }
    }
    return 0;
}
