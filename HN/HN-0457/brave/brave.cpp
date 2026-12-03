#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 5;
int n , q;
struct monster{
    ll atk , id;
    bool operator < (const monster &oth)const{
        return id < oth.id;
    }
}mons[N];
ll mx_front[N][20] , mx_back[N][20];
ll presum[N] , sufsum[N];
int LG[N];
inline ll get_mxfront(int l , int r){
    int s = LG[r-l+1];
    return max(mx_front[l][s],mx_front[r-(1<<s)+1][s]);
}
inline ll get_mxback(int l , int r){
    int s = LG[r-l+1];
    return max(mx_back[l][s],mx_back[r-(1<<s)+1][s]);
}
inline int find(ll atk , ll id , ll tim , bool tp , int l , int r){
    if(tp){
        int ans = -1;
        atk -= presum[l-1];
        while(l<=r){
            int mid = (l + r) >> 1;
            if(get_mxfront(l,mid)<=atk&&mons[mid].id-id<=tim)ans = mid , l = mid + 1;
            else r = mid - 1;
        }
        return ans;
    }else{
        int ans = -1;
        atk -= sufsum[r+1];
        while(l<=r){
            int mid = (l + r) >> 1;
            if(get_mxback(mid,r)<=atk&&id-mons[mid].id<=tim)ans = mid , r = mid - 1;
            else l = mid + 1;
        }
        return ans;
    }
}
inline void solve(){
    cin >> n >> q;
    for(int i=1;i<=n;i++)cin >> mons[i].atk;
    for(int i=1;i<=n;i++)cin >> mons[i].id;
    sort(mons+1,mons+n+1) , presum[0] = sufsum[n+1] = 0;
    for(int i=1;i<=n;i++)presum[i] = presum[i-1] + mons[i].atk , mx_front[i][0] = mons[i].atk - presum[i-1];
    for(int i=n;i>=1;i--)sufsum[i] = sufsum[i+1] + mons[i].atk , mx_back[i][0] = mons[i].atk - sufsum[i+1];
    for(int j=1;j<=LG[n];j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            mx_front[i][j] = max(mx_front[i][j-1],mx_front[i+(1<<(j-1))][j-1]);
            mx_back[i][j] = max(mx_back[i][j-1],mx_back[i+(1<<(j-1))][j-1]);
        }
    }
    while(q--){
        ll atk , id , tim;cin >> atk >> id >> tim;
        if(id>mons[n].id){
            cout << atk << " ";
            continue;
        }
        int l , r;monster tmp = {0,id};
        r = upper_bound(mons+1,mons+n+1,tmp) - mons - 1;
        l = lower_bound(mons+1,mons+n+1,tmp) - mons;
        for(int i=1,d=1;tim;i++,d^=1){
            int nxt;
            if(d)nxt = find(atk,id,tim,d,r+1,n);
            else nxt = find(atk,id,tim,d,1,l-1);
            monster tmp = {0,id};
            if(nxt==-1||(nxt>=l&&nxt<=r)){
                if(i!=1)break;
                tim = max(0ll,tim-abs(mons[(d?r:l)+(d?1:-1)].id-id)) , id = mons[(d?r:l)+(d?1:-1)].id;
            }else{
                if(d)atk += presum[nxt] - presum[r];
                else atk += sufsum[nxt] - sufsum[l];
                if((d&&nxt==n)||(!d&&nxt==1))break;
                tim = max(0ll,tim-abs(mons[nxt+(d?1:-1)].id-id)) , id = mons[nxt+(d?1:-1)].id;
                l = min(l,nxt) , r = max(r,nxt);
            }
        }
        cout << atk << " ";
    }
    cout << "\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    LG[1] = 0;
    for(int i=2;i<N;i++)LG[i] = LG[i>>1] + 1;
    int c , T;cin >> c >> T;
    while(T--)solve();
    return 0;
}