#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N = 5e5 + 5;

int C,T;
int n,q;
int a[N],x[N];
int pre[N];


int query(int st,int pos,int di){
    if(di == 1){
        int l = pos,r = n,mid;
        int res = n + 1;
        while(l <= r){
            mid = (l + r) >> 1;
            if(a[mid] > pre[mid] - pre[pos] + st){
                res = mid;
                r = mid - 1;
            }
            else
                l = mid + 1;
        }
        return res;
    } else{
        // if(a[pos] > st)
        //     return pos;
        for(int i = pos - 1;i >= 1;i--){
            if(a[i] > pre[pos - 1] - pre[i] + st){
                return i;
            }
        }
        // int l = 1,r = pos,mid;
        // int res = 0;
        // while(l <= r){
        //     mid = (l + r) >> 1;
        //     if(a[mid] > pre[pos - 1] - pre[mid] + st){
        //         res = mid;
        //         cout << mid << endl;
        //         r = mid - 1;
        //     }
        //     else
        //         l = mid + 1;
        // }
        // return res;
        return 0;
    }
}

void solve(){
    cin >> n >> q;
    for(int i = 1;i <= n;i++)
        cin >> a[i],pre[i] = pre[i - 1] + a[i];
    for(int i = 1;i <= n;i++)
        cin >> x[i];
    x[0] = -1e10,x[n + 1] = 1e10;

    // while(!s.empty())
    //     s.pop();
    // for(int i = 1;i <= n;i++){
    //     while(!s.empty() && a[s.top()] < a[i])
    //         s.pop();
    //     if(s.empty())
    //         s.push(i);
    //     pre[i] = s.top();
    // }
    // while(!s.empty())
    //     s.pop();
    // for(int i = n;i >= 1;i--){
    //     while(!s.empty() && a[s.top()] < a[i])
    //         s.pop();
    //     if(s.empty())
    //         s.push(i);
    //     suf[i] = s.top();
    // }

    // for(int i = 1;i <= n;i++)
    //     cout << pre[i] << " " << suf[i] << '\n';
    //cout << query(1,1,1) << '\n';
    int b,y,r;
    for(int k = 1;k <= q;k++){
        cin >> b >> y >> r;
        int pos = lower_bound(x + 1,x + 1 + n,y) - x;
        int di = 1;
        
        if(r < x[pos] - y){
            cout << b << " \n"[k == q];
            ///cerr << 1 << endl;
            continue;
        }
        //cerr << 1 << endl;
        r -= (x[pos] - y);
        if(b < a[pos])
            di = 0,r += (x[pos] - y),r -= (y - x[pos - 1]);
        else
            b += a[pos];
        //cerr << r << endl;
        int maxi = pos,mini = pos;
        while(r > 0){
            if(a[maxi] > b && a[mini - 1] > b)
                break;
            //cerr << r << endl;
            if(mini == 0 && maxi == n + 1)
                break;
            //cerr << r << endl;

            if(di == 1){
                //cerr << 91 << endl;
                if(x[maxi] - x[mini] > r)
                    break;
                int p = query(b,maxi,di);
                //cerr << 1 << endl;
                if(p == maxi)
                    break;
                //cerr << b << endl;
                //exit(0);
                if(r < x[p] - x[maxi]){
                    int byy = upper_bound(x + 1 + maxi,x + 1 + n,x[maxi] + r) - x - 1;
                    b += pre[byy] - pre[maxi];
                    break;
                }
                b += pre[p] - pre[maxi];
                maxi = p;
                di = 0;
            }
            else{
                if(x[maxi] - x[mini] > r)
                    break;
                int p = query(b,mini,di);
                //cerr << p << endl;
                if(p == mini)
                    break;
                //cerr << b << endl;
                if(r < x[mini] - x[p]){
                    int byy = upper_bound(x + 1,x + 1 + n,x[mini] - r) - x;
                    b += pre[mini - 1] - pre[byy - 1];
                    break;
                }
                b += pre[mini - 1] - pre[p - 1];
                //cerr << b << endl;
                mini = p;
                di = 1;
            }
        }
        cout << b << " \n"[k == q];
        
    }
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    cin >> C >> T;
    while(T--)
        solve();
}//debug failed
