#include<bits/stdc++.h>
#define ll long long
#define rep(a,b,c,d) for(ll (a)=(b);(a)<=(c);(a)+=(d))
#define per(a,b,c,d) for(ll (a)=(b);(a)>=(c);(a)-=(d))
#define endl "\n"
#define abs(x) ((x)<0?(-(x)):(x))
using namespace std;

ll c,t;
ll n,q;
ll a[500010];
ll x[500010];
ll pow2[30];
ll pre[500010], sub[500010];
vector<ll> p1[500010], p2[500010];

ll getjmpr(ll x, ll b) {
    ll k=19;
    while(k>=0) {
        if(x+pow2[k]>n) {
            k--;
            continue;
        }
        if(b>=p1[x][k]) {
            b+=pre[x+pow2[k]-1]-pre[x-1];
            x+=pow2[k];
            k--;
        }
        else k--;
    }
    if(x==n&&b>=a[n]) return n+1;
    return x;
}

ll getjmpl(ll x, ll b) {
    ll k=19;
    while(k>=0) {
        if(x-pow2[k]<1) {
            k--;
            continue;
        }
        if(b>=p2[x][k]) {
            b+=sub[x-pow2[k]+1]-sub[x+1];
            x-=pow2[k];
            k--;
        }
        else k--;
    }
    if(x==1&&b>=a[1]) return 0;
    return x;
}

void solve36epspts() {
    cin>>n>>q;
    rep(i,1,n,1) cin>>a[i];
    rep(i,1,n,1) cin>>x[i];
    pre[0]=0;
    sub[n+1]=0;
    x[0]=-100000000000000000;
    x[n+1]=100000000000000000;
    rep(i,1,n,1) pre[i]=pre[i-1]+a[i];
    per(i,n,1,1) sub[i]=sub[i+1]+a[i];
    rep(j,1,n,1) {
        p1[j].clear();
        p1[j].push_back(a[j]);
    }
    rep(i,1,19,1) {
        rep(j,1,n,1) {
            if(j+pow2[i]>n) break;
            p1[j].push_back(max(p1[j][p1[j].size()-1], p1[j+pow2[i]][p1[j+pow2[i]].size()-1]-(pre[j+pow2[i]-1]-pre[j-1])));
        }
    }
    rep(j,1,n,1) {
        p2[j].clear();
        p2[j].push_back(a[j]);
    }
    rep(i,1,19,1) {
        per(j,n,1,1) {
            if(j-pow2[i]<1) break;
            p2[j].push_back(max(p2[j][p2[j].size()-1], p2[j-pow2[i]][p2[j-pow2[i]].size()-1]-(sub[j-pow2[i]+1]-sub[j+1])));
        }
    }
    while(q--) {
        ll b,y,r;
        cin>>b>>y>>r;
        ll nowid=lower_bound(x+1, x+n+1, y)-x;
        // cout<<"!"<<nowid<<endl;
        ll lstid=nowid-1;
        if(x[nowid]-y>r) {
            cout<<b<<" ";
            continue;
        }
        r-=abs(x[nowid]-y);
        ll direction=1;
        bool flag=false;
        while(true) {
            // cout<<"nowid="<<nowid<<" ";
            if(nowid>n||nowid<1) {
                // cout<<"OUT of range"<<endl;
                break;
            }
            ll nxt=((direction>0)?getjmpr(nowid, b):getjmpl(nowid, b));
            // cout<<nxt<<endl;
            if(nxt==nowid) {
                //STUCK
                if(!flag)
                flag=1;
                else break;
            }
            if(abs(x[nxt]-x[nowid])>r) {
                if(direction==1) {
                    ll endid=upper_bound(x+1, x+n+1, x[nowid]+r)-x;
                    b+=pre[endid-1]-pre[nowid-1];
                    break;
                }
                else {
                    ll endid=lower_bound(x+1, x+n+1, x[nowid]-r)-x-1;
                    b+=sub[endid+1]-sub[nowid+1];
                    break;
                }
            }
            r-=abs(x[nxt]-x[nowid]);
            nowid=nxt;
            direction=-direction;
            swap(nowid, lstid);
            if(nowid<1||nowid>n) {
                // cout<<"OUT of range"<<endl;
                break;
            }
            if(abs(x[lstid]-x[nowid])>r) {
                // cout<<"NO r"<<endl;
                break;
            }
            r-=abs(x[lstid]-x[nowid]);
        }
        cout<<b<<" ";
    }
    cout<<endl;
}

void solve36pts() {
    cin>>n>>q;
    rep(i,1,n,1) cin>>a[i];
    rep(i,1,n,1) cin>>x[i];
    while(q--) {
        ll b,y,r;
        cin>>b>>y>>r;
        ll nowid=lower_bound(x+1, x+n+1, y)-x;
        ll lstid=nowid-1;
        if(x[nowid]-y>r) {
            cout<<b<<" ";
            continue;
        }
        r-=abs(x[nowid]-y);
        ll direction=1;
        bool flag=false;
        while(true) {
            // cout<<"nowid="<<nowid<<" ";
            if(nowid>n||nowid<1) {
                // cout<<"OUT of range"<<endl;
                break;
            }
            if(a[nowid]>b) {
                if(flag) {
                    // cout<<"STUCK"<<endl;
                    break;
                }
                // cout<<"TURN"<<endl;
                direction=-direction;
                swap(nowid, lstid);
                flag=1;
                if(nowid<1||nowid>n) {
                    // cout<<"OUT of range"<<endl;
                    break;
                }
                if(abs(x[lstid]-x[nowid])>r) {
                    // cout<<"NO r"<<endl;
                    break;
                }
                r-=abs(x[lstid]-x[nowid]);
                continue;
            }
            else {
                flag=0;
                // cout<<"EAT"<<endl;
                b+=a[nowid];
            }
            nowid+=direction;
            if(nowid<1||nowid>n) {
                // cout<<"OUT of range"<<endl;
                break;
            }
            if(abs(x[nowid-direction]-x[nowid])>r) {
                // cout<<"NO r"<<endl;
                break;
            }
            r-=abs(x[nowid-direction]-x[nowid]);
        }
        cout<<b<<" ";
    }
    cout<<endl;
}

// 可惜

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin>>c>>t;
    pow2[0]=1;
    rep(i,1,20,1) pow2[i]=pow2[i-1]*2;
    while(t--) {
        solve36pts();
    }
    return 0;
}