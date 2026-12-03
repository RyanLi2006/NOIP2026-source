#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll a[500005], suml[500005], sumr[500005], x[500005];

ll str[500005][20], stl[500005][20], lg[500005];

inline ll dis(int i,int j){
    return x[j]-x[i];
}

inline ll queryr(ll l,ll r){
    return max(str[l][lg[r-l+1]],str[r-(1<<lg[r-l+1])+1][lg[r-l+1]]);
}

inline ll queryl(ll l,ll r){
    return max(stl[l][lg[r-l+1]],stl[r-(1<<lg[r-l+1])+1][lg[r-l+1]]);
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c, T;
    cin >> c >> T;
    while(T--){
        int n, q;
        cin >> n >> q;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        for(int i = 1;i <= n;i++){
            sumr[i] = sumr[i-1]+a[i];
            str[i][0] = a[i]-sumr[i-1];
        }
        for(int i = n;i >= 1;i--){
            suml[i] = suml[i+1]+a[i];
            stl[i][0] = a[i]-suml[i+1];
        }
        for(int k = 1;k <= 19;k++){
            for(int i = 1;i <= n;i++){
                if(i+(1<<(k-1)) <= n)str[i][k] = max(str[i][k-1],str[i+(1<<(k-1))][k-1]);
                else str[i][k] = str[i][k-1];
            }
            for(int i = 1;i <= n;i++){
                if(i+(1<<(k-1)) <= n)stl[i][k] = max(stl[i][k-1],stl[i+(1<<(k-1))][k-1]);
                else stl[i][k] = stl[i][k-1];
            }
        }
        for(int i = 2;i <= n;i++){
            lg[i] = lg[i/2]+1;
        }
        for(int i = 1;i <= n;i++){
            cin >> x[i];
        }
        while(q--){
            ll b, y, R;
            cin >> b >> y >> R;
            // cerr << b << y << R << "\n";
            if(y > x[n]){
                cout << b << " ";
                continue;
            }
            ll stpos = upper_bound(x+1,x+n+1,y)-x;
            // cout << stpos << endl;
            ll l = stpos-1, r = stpos;
            bool dir = 1;
            bool firsttime = 1;
            while(R>0){
                // cout << l << " " << r << " " << R << "\n";
                if(dir){
                    ll nxtl = r, nxtr = n;
                    while(nxtl!=nxtr){
                        ll mid = (nxtl+nxtr+1)/2;
                        if(queryr(r,mid)<=b-sumr[l]&&(firsttime?x[mid]-y:dis(l,mid))<=R){
                            nxtl = mid;
                        }
                        else nxtr = mid-1;
                    }
                    // cout << "kill r to:" << nxtl << "\n";
                    if(R < (firsttime?x[nxtl]-y:dis(l,nxtl)))break;
                    R -= (firsttime?x[nxtl+1]-y:dis(l,nxtl+1));
                    if(!(queryr(r,nxtl)<=b-sumr[l])){
                        if(firsttime){
                            r = nxtl;
                            R += x[nxtl+1]-y;
                            R -= x[nxtl]-y;
                        }
                        else break;
                    }
                    else if(R < 0){
                        if(!(queryr(r,nxtl)<=b-sumr[l])){
                            if(firsttime){
                                r = nxtl;
                            }
                            else break;
                        }
                        else r = nxtl+1;
                        break;
                    }
                    else if(nxtl==n){
                        r = n+1;
                        break;
                    }
                    else r = nxtl+1;
                    firsttime = 0;
                    dir = 1-dir;
                }
                else{
                    if(l==0){
                        break;
                    }
                    ll nxtl = 1, nxtr = l;
                    while(nxtl!=nxtr){
                        ll mid = (nxtl+nxtr)/2;
                        if(queryl(mid,l)<=b-suml[r]&&dis(mid,r)<=R){
                            nxtr = mid;
                        }
                        else nxtl = mid+1;
                    }
                    // cout << "kill l to:" << nxtl << "\n";
                    if(R < dis(nxtl,r))break;
                    R -= dis(nxtl-1,r);
                    if(!(queryl(nxtl,l)<=b-suml[r])){
                        break;
                    }
                    else if(R < 0){
                        l = nxtl-1;
                        break;
                    }
                    else if(nxtl==1){
                        l = 0;
                        break;
                    }
                    else l = nxtl-1;
                    dir = 1-dir;
                }
            }
            // cout << l << " " << r << "\n";
            cout << b+sumr[r-1]-sumr[l] << " ";//!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
        }
        cout << "\n";
    }
    return 0;
}