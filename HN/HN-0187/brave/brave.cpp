#include <bits/stdc++.h>
using namespace std;
const int MAXN = 6e5 + 5;
bool dis[MAXN];
int c,t,n,q,lft,rigt,mid,mw;
int b,y,r;
long long bb,yy,rr;
int a[MAXN],x[MAXN],toward = 1;
int find(int rq){
    if(rq < x[1]) return 1;
    if(rq > x[n]) return n + 1;
    lft = 1,rigt = n;
    while(lft < rigt){
        mid = (lft + rigt) >> 1;
        if(x[mid] > rq){
            rigt = mid;
        }else if(x[mid] == rq){
            return mid;
        }else {
            lft = mid + 1;
        }
    }
    if(x[lft] < rq) return lft + 1;
    else return lft;
}
void mwadd(){
    mw ++;
    while(mw <= n && dis[mw] == true){
        mw ++;
    }
}
void mwki(){
    mw --;
    while(mw >= 1 && dis[mw] == true){
        mw --;
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    cin >> c >> t;
for(int zmjjkk = 1;zmjjkk <= t;zmjjkk ++){
    toward = 1;
    cin >> n >> q;
    for(int i = 1;i <= n;i ++) cin >> a[i];
    for(int i = 1;i <= n;i ++) cin >> x[i];
for(int kk = 1;kk <= q;kk ++){
    toward = 1;
    cin >> b >> y >> r;
    memset(dis,false,sizeof(dis));
    bb = b;
    mw = find(y);
    if(mw > n){
        cout << bb << " ";
        continue;
    }
    r -= abs(y - x[mw]);
    while(r >= 0){
        y = x[mw];
        if(a[mw] <= bb){
            bb += a[mw];
            dis[mw] = true;
            if(toward == 1) mwadd();
            else mwki();
            if(mw > n) {
                break;
            }else if(mw < 1){
                break;
            }
            r -= abs(y - x[mw]);
        }else{
            if(toward == 1) toward = -1,mwki();
            else toward = 1,mwadd();
            if(mw < 1){
                break;
            }else if(mw > n){
                break;
            }
            r -= abs(y - x[mw]);
        }
    }
        cout << bb;
        if(kk != q) cout << " ";
}
    cout << "\n";
}
    return 0;
}