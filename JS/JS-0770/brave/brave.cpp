#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5;
int c,t,n,q,a[N + 5],x[N + 5],sum[N + 5],ned[N + 5];
bool vis[N + 5];

int fnd(int y){
    a[0] = -1e9;
    int l = 1,r = n,ans = 0;
    while(l <= r){
        int mid = (l + r) >> 1;
        if(x[mid] <= y){
            ans = mid;
            l = mid + 1;
        }
        else{
            r = mid - 1;
        }
    }
    return ans;
}

int fnd1(int w,int l,int r,int val){
    int ans = l - 1;
    while(l <= r){
        int mid = (l + r) >> 1;
        if(x[mid] - w > val){
            r = mid - 1;
        }
        else{
            ans = mid;
            l = mid + 1;
        }
    }
    return ans;
}

int fnd2(int y){
    ned[0] = -1e9;
    int l = 1,r = n,ans = 0;
    while(l <= r){
        int mid = (l + r) >> 1;
        if(ned[mid] <= y){
            ans = mid;
            l = mid + 1;
        }
        else{
            r = mid - 1;
        }
    }
    return ans;
}

void sol(){
    cin >> n >> q;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
        ned[i] = max(ned[i - 1],a[i] - sum[i - 1]);
    }
    for(int i = 1;i <= n;i++){
        cin >> x[i];
    }
    for(int i = 1;i <= q;i++){
        int b,y,r;
        cin >> b >> y >> r;
        int now = y,att = b;
        if(y < x[1]){
         //   cout << "!";
            int tp = min(fnd2(att),fnd(y + r));
            att += sum[tp];
            r = -1;
        }
        int lft = fnd(y);
        int rgt = lft + 1;
        bool f = true;
        while(r >= 0){
            if(att >= 30 && (c >= 10 && c <= 12)){
                if(f == true && rgt <= n){
                    int ed = fnd1(now,rgt,n,r);
                    att += sum[ed] - sum[rgt - 1];
                }
                else if(f == false && lft >= 1){
                    int ed = fnd1(now,1,lft,r);
                    att += sum[lft] - sum[ed - 1];
                }
                r = -1;
            }
            else if(f == true){
                if(r < x[rgt] - now || rgt > n)
                    break;
                r -= x[rgt] - now;
                now = x[rgt];
                if(a[rgt] > att){
                    if(vis[rgt]){
                        r = -1;
                    }
                    else{
                        vis[rgt] = true;
                        f = false;
                    }
                }
                else{
                    att += a[rgt];
                    rgt++;
                }
            }
            else{
                if(r < now - x[lft] || lft <= 0)
                    break;
                r -= now - x[lft];
                now = x[lft];
                if(a[lft] > att){
                    if(vis[lft]){
                        r = -1;
                    }
                    else{
                        vis[lft] = true;
                        f = true;
                    }
                }
                else{
                    att += a[lft];
                    lft--;
                }
            }
        }
        for(int i = 1;i <= n;i++){
            vis[i] = false;
        }
        cout << att << " ";
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
    sol();
    cout << "\n";
    }
    return 0;
}