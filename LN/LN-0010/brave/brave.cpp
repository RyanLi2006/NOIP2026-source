#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500100;
const ll INF = 1e17;

int c,t;

int n,q;

ll a[N];
ll x[N];
ll sa[N];
ll w[N];

ll L,R;

ll b,y,r;

int getx(ll x1){
    return upper_bound(x,x+n+2,x1) - x - 1;
}

ll getlen(int l,int r){
    return x[r] - x[l-1];
}

void solveA(){
    cin>>n>>q;

    for(int i = 1;i<=n;i++){
        cin>>a[i];
        
    }
    for(int i = 1;i<=n;i++){
        cin>>x[i];
    }
    x[0] = -INF;
    x[n+1] = INF;
    a[0] = 0;
    a[n+1] = 0;
    for(int i = 1;i<=q;i++){
        cin>>y>>b>>r;
        ll now = b;
        ll mx = 1;
        L = R = b;
        int nowx = getx(b);
        while(r > 0){
			//cout<<now<<' '<<nowx<<' '<<r<<' '<<y<<' '<<endl;
            if(mx == 1){
                if(now < R){
                    if(R - now <= r){
                        r -= R - now;
                        now = R;
                        nowx = getx(now);
                        if(x[nowx] == now){
                            if(y >= a[nowx]){
                                y += a[nowx];
                            }
                            else{
                                break;
                            }
                        }
                    }
                    else break;
                }
                else{
                    if(x[nowx + 1] - now <= r){
                        r -= x[nowx + 1] - now;
                        now = x[nowx + 1];
                        nowx += 1;
                        R = now;
                        if(y >= a[nowx]){
                            y += a[nowx];
                        }
                        else{
                            mx = -1;
                        }
                    }
                    else{
                        break;
                    }
                }
            }
            else{
                if(now > L){
                    if(now - L <= r){
                        r -= now - L;
                        now = L;
                        nowx = getx(now);
                        if(x[nowx] == now){
                            if(y >= a[nowx]){
                                y += a[nowx];
                            }
                            else{
                                break;
                            }
                        }
                    }
                    else{
                        break;
                    }
                }
                else{
                    int x1;
                    if(x[nowx] == now){
                        x1 = nowx-1;
                    }
                    else{
                        x1 = nowx;
                    }
                    if(now - x[x1] <= r){
                        r -= now - x[x1];
                        now = x[x1];
                        nowx = x1;
                        L = now;
                        if(y >= a[nowx]){
                            y += a[nowx];
                        }
                        else{
                            mx = 1;
                        }
                    }
                    else{
                        break;
                    }
                }
            }
        }
        cout<<y<<' ';
    }
    cout<<"\n";
}
void solveB(){
    cin>>n>>q;
    sa[0] = 0;
    for(int i = 1;i<=n;i++){
        cin>>a[i];
        sa[i] = sa[i-1] + a[i];
    }
    for(int i = 1;i<=n;i++){
        cin>>x[i];
    }
    x[0] = -INF;
    x[n+1] = INF;
    a[0] = 0;
    a[n+1] = 0;
    sa[n+1] = sa[n];
    for(int i = 1;i<=q;i++){
        cin>>y>>b>>r;
        ll now = b;
        ll mx = 1;
        L = R = b;
        int nowx = getx(b);
        while(r > 0){
			//cout<<now<<' '<<nowx<<' '<<r<<' '<<y<<' '<<endl;
            if(y >= 30){
                if(mx == 1){
                    int up = getx(now + r);
                    y += sa[up] - sa[nowx];
                    break;
                }
                else{
                    int dow = getx(now - r);
                    if(x[dow] < now - r){
                        dow++;
                    }
                    y += sa[nowx-1] - sa[dow-1];
                    break;
                }
            }
            if(mx == 1){
                if(now < R){
                    if(R - now <= r){
                        r -= R - now;
                        now = R;
                        nowx = getx(now);
                        if(x[nowx] == now){
                            if(y >= a[nowx]){
                                y += a[nowx];
                            }
                            else{
                                break;
                            }
                        }
                    }
                    else break;
                }
                else{
                    if(x[nowx + 1] - now <= r){
                        r -= x[nowx + 1] - now;
                        now = x[nowx + 1];
                        nowx += 1;
                        R = now;
                        if(y >= a[nowx]){
                            y += a[nowx];
                        }
                        else{
                            mx = -1;
                        }
                    }
                    else{
                        break;
                    }
                }
            }
            else{
                if(now > L){
                    if(now - L <= r){
                        r -= now - L;
                        now = L;
                        nowx = getx(now);
                        if(x[nowx] == now){
                            if(y >= a[nowx]){
                                y += a[nowx];
                            }
                            else{
                                break;
                            }
                        }
                    }
                    else{
                        break;
                    }
                }
                else{
                    int x1;
                    if(x[nowx] == now){
                        x1 = nowx-1;
                    }
                    else{
                        x1 = nowx;
                    }
                    if(now - x[x1] <= r){
                        r -= now - x[x1];
                        now = x[x1];
                        nowx = x1;
                        L = now;
                        if(y >= a[nowx]){
                            y += a[nowx];
                        }
                        else{
                            mx = 1;
                        }
                    }
                    else{
                        break;
                    }
                }
            }
        }
        cout<<y<<' ';
    }
    cout<<"\n";
}
bool check(int x,ll y){
    return w[x] <= y;
}
void solveC(){
    cin>>n>>q;
    sa[0] = 0;
    w[0] = 0;
    for(int i = 1;i<=n;i++){
        cin>>a[i];
        sa[i] = sa[i-1] + a[i];
        w[i] = max(w[i-1],a[i] - sa[i-1]);
    }
    for(int i = 1;i<=n;i++){
        cin>>x[i];
    }
    x[0] = -INF;
    x[n+1] = INF;
    a[0] = 0;
    a[n+1] = 0;
    sa[n+1] = sa[n];
    for(int i = 1;i<=q;i++){
        cin>>y>>b>>r;
        int ml = 0;
        int mr = getx(b + r);
        while(ml < mr){
            int mid = ml + (mr - ml + 1) / 2;
            if(check(mid,y)){
                ml = mid;
            }
            else mr = mid - 1;
        }
        cout<<sa[ml] + y<<' ';
    }
    cout<<"\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        if((c >= 1 && c <= 2) || (c >= 4 && c <= 6)){
            solveA();
        }
        else if(c == 3 || (c >= 10 && c <= 12)){
            solveB();
        }
        else if(c >= 15 && c <= 17){
            solveC();
        } 
        else{
            solveA();
        }
    }
}
