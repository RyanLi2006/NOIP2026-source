#include <bits/stdc++.h>
#define SCORE_OF_THIS_PROBLEM 100
using namespace std;

typedef long long ll;
const int MAXN=6e5+67;
ll test_data_code, t, n, q, stg, yp, r, face;

struct monstor{
    ll hp, x;
}a[MAXN];

bool cmp(monstor m1, monstor m2){
    return m1.x<m2.x;
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio();
    cin.tie(0);
    cout.tie(0);


    cin>>test_data_code>>t;
    while (t--){
        cin>>n>>q;
        for (int i=1;i<=n;i++){
            cin>>a[i].hp;
        }
        for (int i=1;i<=n;i++){
            cin>>a[i].x;
        }
        // sort(a+1, a+n+1, cmp);
        while (q--){
            cin>>stg>>yp>>r;
            face=1;
            ll pre=1, nxt=n;
            if (yp>a[n].x) pre=n, nxt=-1;
            else if (yp<a[1].x) nxt=1, pre=-1;
            else{
                while (nxt-pre>1){
                    ll mid=(nxt+pre)/2;
                    if (yp<a[mid].x){
                        nxt=mid;
                    }
                    else if (yp>a[mid].x){
                        pre=mid;
                    }
                }
            }

            bool fail_flg=0;
            while (r){
                if (nxt==-1) break;
                if (abs(a[nxt].x-yp)>r) break;
                r-=abs(a[nxt].x-yp); yp=a[nxt].x;
                if (stg>=a[nxt].hp){
                    fail_flg = 0;
                    stg+=a[nxt].hp;
                    nxt+=face;
                    if (nxt>n || nxt<1) nxt=-1;
                }
                else{
                    if (fail_flg) break;
                    fail_flg = 1;
                    face*=-1;
                    swap(nxt, pre);
                }
            }
            cout<<stg;
            if (q) cout<<" ";
        }
        cout<<endl;
    }

    return 0;
}
