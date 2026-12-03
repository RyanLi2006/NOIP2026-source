#include <bits/stdc++.h>
using namespace std;
typedef long long lll;
const int N = 5e5+5;
int n, q;
lll badpower[N], badplace[N];
lll goodpower, goodplace, ti;
int find(){
    int l = 1, r = n;
    int mid;
    while(l < r){
        mid = (l+r)/2;
        if(goodplace < badplace[mid]){
            r = mid;
        }else{
            l = mid+1;
        }
    }
    if(goodplace < badplace[l] && goodplace > badplace[l-1]) return l;
    else if(goodplace > badplace[l]) return l+1;
    else return l-1;
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        scanf("%d%d", &n, &q);
        for(int i = 1;i <= n;i++){
            scanf("%lld", &badpower[i]);
        }
        for(int i = 1;i <= n;i++){
            scanf("%lld", &badplace[i]);
        }
        badplace[0] = -1e9-7;
        while(q--){
            scanf("%lld%lld%lld", &goodpower, &goodplace, &ti);
            if(goodplace > badplace[n]){
                printf("%lld ", goodpower);
                continue;
            }
            int berightbad = find();
            //cout << "berightbad: " << berightbad << endl;
            if(goodpower < badpower[berightbad] && goodpower < badpower[berightbad-1]){
                printf("%lld ", goodpower);
                continue;
            }
            int rightbad = berightbad, leftbad = berightbad-1;
            bool flag = true;// ture:  go_to_right
                             // false: go_to_left
            int lastplace = goodplace;
            while(true){
                if(goodpower < badpower[rightbad] && goodpower < badpower[leftbad]){
                    printf("%lld ", goodpower);
                    break;
                }
                /*
                cout << "begin: " << endl;
                cout << "         flag: " << flag << endl;
                cout << "     rightbad: " << rightbad << endl;
                cout << "      leftbad: " << leftbad << endl;
                cout << "    goodpower: " << goodpower << endl;
                cout << "           ti: " << ti << endl;
                cout << "    lastplace: " << lastplace << endl;
                //*/
                if(flag){
                    if(rightbad > n){
                        printf("%lld ", goodpower);
                        break;
                    }
                    if(ti < badplace[rightbad]-lastplace){
                        printf("%lld ", goodpower);
                        break;
                    }
                    if(badpower[rightbad] <= goodpower){
                        goodpower+=badpower[rightbad];
                        ti-=badplace[rightbad]-lastplace;
                        lastplace = badplace[rightbad];
                        rightbad++;
                    }else{
                        flag = false;
                        ti-=badplace[rightbad]-lastplace;
                        lastplace = badplace[rightbad];
                    }
                }else{
                    if(leftbad < 1){
                        printf("%lld ", goodpower);
                        break;
                    }
                    if(ti < lastplace-badplace[leftbad]){
                        printf("%lld ", goodpower);
                        break;
                    }
                    if(badpower[leftbad] <= goodpower){
                        goodpower+=badpower[leftbad];
                        ti-=lastplace-badplace[leftbad];
                        lastplace = badplace[leftbad];
                        leftbad--;
                    }else{
                        flag = true;
                        ti-=lastplace-badplace[leftbad];
                        lastplace = badplace[leftbad];
                    }
                }
                /*
                cout << "end: " << endl;
                cout << "         flag: " << flag << endl;
                cout << "     rightbad: " << rightbad << endl;
                cout << "      leftbad: " << leftbad << endl;
                cout << "    goodpower: " << goodpower << endl;
                cout << "           ti: " << ti << endl;
                cout << "    lastplace: " << lastplace << endl << endl;
                //*/
            }
        }
        printf("\n");
    }
    return 0;
}
