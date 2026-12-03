#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5+5;
int a[N],pos[N];

void solve(){
    unordered_map<int,int>enemy;
    unordered_map<int,int>lnxt,rnxt;
    int n,q;
    cin >> n >> q;
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    for(int i=1;i<=n;i++){
        cin >> pos[i];
        enemy[pos[i]]=a[i];
    }

    for(int i=1;i<n;i++){
        rnxt[pos[i]]=pos[i+1];
    }
    rnxt[pos[n]]=INT_MAX;
    for(int i=2;i<=n;i++){
        lnxt[pos[i-1]]=pos[i];
    }
    lnxt[pos[1]]=INT_MAX;

    lnxt[INT_MAX]=INT_MAX;
    rnxt[INT_MAX]=INT_MAX;
    while(q--){
        int b,y,r;
        cin >> b >> y >> r;
        bool lose=0;
        bool dirct=0;
        if(y>pos[n]){
            cout << b << ' ';
            continue;
        }
        int nxtlpos=pos[lower_bound(pos+1,pos+n+1,y)-pos-1];
        if(y<pos[1])nxtlpos=INT_MAX;
        int nxtrpos=pos[lower_bound(pos+1,pos+n+1,y)-pos];

        while(true){
            if(dirct==0){
                r-=nxtrpos-y;
                if(y==nxtrpos)break;
                y=nxtrpos;
                if(r<0){
                    break;
                }
                if(b>=enemy[y]){
                    b+=enemy[y];
                    lose=0;
                    nxtrpos=rnxt[nxtrpos];
                    if(nxtrpos==INT_MAX)break;
                }
                if(b<enemy[y]){
                    if(lose){
                        break;
                    }
                    lose=1;
                    dirct=1;
                }
            }

            else if(dirct==1){
                r-=y-nxtlpos;
                if(y==nxtlpos)break;
                y=nxtlpos;
                if(r<0){
                    break;
                }
                if(b>=enemy[y]){
                    b+=enemy[y];
                    lose=0;
                    nxtlpos=lnxt[nxtrpos];
                    if(nxtlpos==INT_MAX)break;
                }
                if(b<enemy[y]){
                    if(lose){
                        break;
                    }
                    lose=1;
                    dirct=0;
                }
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c,t;
    cin >> c >> t;
    while(t--)solve();

    return 0;
}
