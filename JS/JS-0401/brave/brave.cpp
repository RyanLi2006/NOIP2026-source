#include<bits/stdc++.h>
#define rep(i,j,k) for(int i = (j);i<=(k);i++)
#define int long long
using namespace std;
const int N = 5e5+10;
const int NN = 5e4+10;
int c,T;
int n,q;
int a[N],x[N];
int s[N];
int mia[N],mit[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0); cout.tie(0);
    ios::sync_with_stdio(0);
    cin >> c >> T;
    while(T--){
        cin >> n >> q;
        rep(i,1,n) cin >> a[i];
        rep(i,1,n) cin >> x[i];
        if(c<=9){
            rep(i,1,q){
                int b,y,t;
                cin >> b >> y >> t;
                int nxt = lower_bound(x+1,x+n+1,y)-x;
                int pre = nxt-1;
                int pos = y;
                int ans = b;
                int flag = 1;
                int cnt = 0;
                while(true){
                    if(cnt>=2) break;
                    if(flag&&x[nxt]-pos>t){
                        break;
                    }else if(!flag&&pos-x[pre]>t){
                        break;
                    }else if(flag&&ans>=a[nxt]&&x[nxt]-pos<=t){
                        ans+=a[nxt];
                        t-=(x[nxt]-pos);
                        pos = x[nxt];
                        nxt++;
                        cnt = 0;
                        if(nxt>n){
                            break;
                        }
                    }else if(!flag&&ans>=a[pre]&&pos-x[pre]<=t){
                        ans+=a[pre];
                        t-=(pos-x[pre]);
                        pos = x[pre];
                        pre--;
                        cnt = 0;
                        if(pre<1){
                            break;
                        }
                    }else if(flag&&ans<a[nxt]&&x[nxt]-pos<=t){
                        flag^=1;
                        t-=(x[nxt]-pos);
                        pos = x[nxt];
                        cnt++;
                        if(pre<1){
                            break;
                        }
                    }else if(!flag&&ans<a[pre]&&pos-x[pre]<=t){
                        flag^=1;
                        t-=(x[nxt]-pos);
                        pos = x[pre];
                        cnt++;
                        if(nxt>n){
                            break;
                        }
                    }
                }
                cout << ans << " ";
            }
        }else if(c>=15&&c<=17){
            rep(i,1,n) s[i] = s[i-1]+a[i];
            mia[1] = a[1];
            rep(i,2,n){
                mia[i] = max(mia[i-1],a[i]-s[i-1]);
            }
            rep(i,2,n){
                mit[i] = mit[i-1]+x[i]-x[i-1];
            }
            rep(i,1,q){
                int b,y,t;
                cin >> b >> y >> t;
                int pos1 = upper_bound(mia+1,mia+n+1,b)-mia-1;
                int pos2 = upper_bound(mit+1,mit+n+1,t-(x[1]-y))-mit-1;
                int pos = min(pos1,pos2);
                cout << b+s[pos] << " ";
            }
        }else if(c>=10&&c<=12){
            rep(i,1,q){
                int b,y,t;
                cin >> b >> y >> t;
                int nxt = lower_bound(x+1,x+n+1,y)-x;
                int pre = nxt-1;
                int pos = y;
                int ans = b;
                int flag = 1;
                int cnt = 0;
                while(true){
                    if(cnt>=2) break;
                    if(ans>=30){
                        
                    }
                    if(flag&&x[nxt]-pos>t){
                        break;
                    }else if(!flag&&pos-x[pre]>t){
                        break;
                    }else if(flag&&ans>=a[nxt]&&x[nxt]-pos<=t){
                        ans+=a[nxt];
                        t-=(x[nxt]-pos);
                        pos = x[nxt];
                        nxt++;
                        cnt = 0;
                        if(nxt>n){
                            break;
                        }
                    }else if(!flag&&ans>=a[pre]&&pos-x[pre]<=t){
                        ans+=a[pre];
                        t-=(pos-x[pre]);
                        pos = x[pre];
                        pre--;
                        cnt = 0;
                        if(pre<1){
                            break;
                        }
                    }else if(flag&&ans<a[nxt]&&x[nxt]-pos<=t){
                        flag^=1;
                        t-=(x[nxt]-pos);
                        pos = x[nxt];
                        cnt++;
                        if(pre<1){
                            break;
                        }
                    }else if(!flag&&ans<a[pre]&&pos-x[pre]<=t){
                        flag^=1;
                        t-=(x[nxt]-pos);
                        pos = x[pre];
                        cnt++;
                        if(nxt>n){
                            break;
                        }
                    }
                }
                cout << ans << " ";
            }
        }
        cout << "\n";
    }
    return 0;
}