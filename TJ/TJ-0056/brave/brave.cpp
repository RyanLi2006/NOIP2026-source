#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e5+5;

int n,q;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c,t;cin>>c>>t;
    while(t--){
        int n,q;cin>>n>>q;
        vector<ll> a(n+1),x(n+1),pre(n+1);
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++){
            cin>>x[i];
            pre[i] = pre[i-1]+a[i];
        }
        for(int o=1;o<=q;o++){
            int op=0;
            ll atk,pos,time;
            cin>>atk>>pos>>time;
            ll pos0 = pos;
            int rb = upper_bound(x.begin(),x.end(),pos0)-x.begin();
            int lb = upper_bound(x.begin(),x.end(),pos0)-x.begin()-1;

            if(pos < x[1]){
                int l = 1,r = n;
                while(l<=r){
                    int mid = (l+r)>>1;
                    if(time > x[mid]-pos){
                        l = mid+1;
                    }else{
                        r = mid-1;
                    }
                }
                if(time < x[l]-pos) l--;
                for(int i=rb;i<=l;i++){
                    if(atk < a[i]){
                        time -= (x[i]-pos);
                        pos = x[i];
                        op = 1;
                        rb = i;
                        break;
                    }
                    atk += a[i];
                }
                if(o==q) cout<<atk<<"\n";
                else cout<<atk<<" ";

                continue;
            }

            while(time >= 0){
                int l = 1,r = n;
                while(l<=r){
                    int mid = (l+r)>>1;
                    if(time > x[mid]-pos){
                        l = mid+1;
                    }else{
                        r = mid-1;
                    }
                }
                if(time < x[l]-pos) l--;
                for(int i=rb;i<=l;i++){
                    if(atk < a[i]){
                        time -= (x[i]-pos);
                        pos = x[i];
                        op = 1;
                        rb = i;
                        break;
                    }
                    atk += a[i];
                }
                if(op==0){
                    break;
                } 
                if(atk<a[lb]) break;
                
                l = 1;r = n;
                while(l<=r){
                    int mid = (l+r)>>1;
                    if(time < pos-x[mid]){
                        l = mid+1;
                    }else{
                        r = mid-1;
                    }
                }
                for(int i=lb;i>=l;i--){
                    if(atk < a[i]){
                        time -= (pos-x[i]);
                        pos = x[i];
                        op = 0;
                        lb = i;
                        break;
                    }
                    atk += a[i];
                }
                if(op==1){
                    break;
                }
                if(atk<a[rb]) break;
            }
            if(o==q) cout<<atk<<"\n";
            else cout<<atk<<" ";
        }
    }

    return 0;
}

/*

g++ -o brave brave.cpp -O2 -std=c++14 -static

./brave < brave1.in > brave.out

diff brave.out brave1.ans

brave

*/