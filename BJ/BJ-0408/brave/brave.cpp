#include <bits/stdc++.h>
using namespace std;

long long c,t;
long long n,q;
int a[555555];
int x[555555];
int nxt[555555][3];
int face;
int y;
int cntft;
int r;
int b;
int awsd;


int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);




    cin >> c >> t;

    for(int rd = 1;rd <= t;rd++){


    cin >> n >> q;//cout <<"qwerty0";

    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }//cout <<"qwerty1";
    for(int i = 1;i <= n;i++){
        cin >> x[i];
        nxt[i][0] = i - 1;
        nxt[i][1] = i + 1;
    }//cout <<"qwerty2";
    nxt[1][0] = -1;
    nxt[n][1] = -1;//cout << "q="<< q;


/*int zxcv = 2;
    for(int i = 1;i <= zxcv;i++){
        cin >> b;cout <<"qwerty b";
       cin >> y;cout <<"qwerty y";
        cin >> rb;cout <<"qwerty R";
        cout <<"qwerty4";
    }

*/
    for(int lunshu  = 1;lunshu <= q;lunshu++){//cout <<"qwerty3";
        //cin >> b >> y >> r;
        cin >> b;//cout <<"qwerty b";
       cin >> y;//cout <<"qwerty y";
        cin >> r;//cout <<"qwerty R";
        //cout <<"qwerty4";


        face = 1;
        for(int j = 1;j <= n;j++){
            nxt[j][0] = j - 1;
            nxt[j][1] = j + 1;
        }
        nxt[1][0] = -1;
        nxt[n][1] = -1;
        for(int j = 1;1;j++){
            if(j == 1){
                for(int k = 1;k <= n;k++){
                    if(y > a[k]){
                        r = r + y - a[k];
                        y = k;
                        break;
                    }
                }

                if(nxt[y][face] == -1){
                    break;
                }
                if(abs(x[ nxt[y][face] ] - x[y])  > r){
                    break;
                }
                r -= abs(x[ nxt[y][face] ] - x[y]);
                y = nxt[y][face];
                if(b >= a[y]){
                    b += a[y];
                }
                else{
                    face = 1 - face;

                }

                continue;
            }
            if(nxt[y][face] == -1){
                break;
            }
            if(abs(x[ nxt[y][face] ] - x[y])  > r){
                break;
            }
            r -= abs(x[ nxt[y][face] ] - x[y]);
            y = nxt[y][face];
            if(b >= a[y]){
                b += a[y];
                int lft = nxt[y][0];
                int rght = nxt[y][1];
                nxt[lft][1] = rght;
                nxt[rght][0] = lft;
            }
            else{
                face = 1 - face;

            }
        }
        cout << b << " ";
    }
    cout << endl;

    }

    return 0;

}

