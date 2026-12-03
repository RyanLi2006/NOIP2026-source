#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,wz[500010],gj[500010];//mowu
int q,b,y,r1;
int ans;

inline int wzl(int x){
    int l = 0,r = n+1;
    while(r-l > 0){
        int mid = (l+r) >> 1;
        if(wz[mid] > x) r = mid;
        else l = mid+1;
    }return l;
}

void gjr(){
    int s = wzl(y);
    while(r1-abs(wz[s]-y)>=0){
        r1 = r1-abs(wz[s]-y);
        y = wz[s];
        if(b >= gj[s]){
            b += gj[s];
            s++;
        }
        else{
            s--;
        }
    }
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t --){
        cin >> n >> q;
        memset(gj,sizeof gj,0);
        memset(wz,sizeof wz,0);
        for(int i = 1;i <= n;i ++) cin >> gj[i];
        for(int i = 1;i <= n;i ++) cin >> wz[i];
        wz[0] = LONG_MIN;
        wz[n+1] = LONG_MAX;
        while(q --){
            cin >> b >> y >> r1;
            gjr();
            cout << b <<' ';
        }cout << endl;
    }
    return 0;
}
