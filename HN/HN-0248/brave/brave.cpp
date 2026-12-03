#include<bits/stdc++.h>
using namespace std;

const int MAXN = 10;

int n,q;
long long a[MAXN],x[MAXN];
long long b,y,r;

unordered_map<int,int> mp;
inline int found(int y){
    if(mp.find(y) != mp.end()) return mp[y];

    int l = 0,r = n - 1;
    if(y > x[n - 1]) return -1;
    while(l != r){
        int mid = (l + r) >> 1;
        if(x[mid] > y){
            r = mid;
        }
        else{
            l = mid + 1;
        }
    }
    mp.insert({y,l});
    return l;
}

inline void sould(){
    cin>>b>>y>>r;
    int i = found(y);
    if(i == -1){
        cout<<b<<" ";
        return;
    }
    bool k = 1;
    int l0 = i,r0 = i - 1;
    while(k){
        for(int j=l0;;j++){
            if(j > n - 1){
                cout<<b<<" ";
                return;
            }
            if(r >= x[j] - y && b >= a[j]){
                r -= x[j] - y;
                b += a[j];
                y = x[j];
            }
            else if(r < x[j] - y){
                k = 0;
                cout<<b<<" ";
                return;
            }
            else{
                r -= x[j] - y;
                y = x[j];
                l0 = j;
                break;
            }
        }
        for(int j=r0;;j--){
            if(j < 0){
                cout<<b<<" ";
                return;
            }
            if(r >= y - x[j] && b >= a[j]){
                r -= y - x[j];
                b += a[j];
                y = x[j];
            }
            else if(r < y - x[j]){
                cout<<b<<" ";
                return;
            }
            else{
                r -= y - x[j];
                y = x[j];
                r0 = j;
                break;
            }
        }
        if(a[l0] > b && a[r0] > b){
            cout<<b<<" ";
            return;
        }
    }
    cout<<b<<" ";
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int c,t;
    cin>>c>>t;
    while(t--){
        mp.clear();
        cin>>n>>q;
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>x[i];

        while(q--){
            sould();
        }
        cout<<"\n";
    }
    return 0;
}
