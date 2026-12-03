#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=5e5+5;
int id,t;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>id>>t;
    while(t--){
        struct node{
            ll x,a;
        }m[MAXN];
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>m[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>m[i].x;
        }
        while(q--){
            ll y,r,b;
            cin>>b>>y>>r;
            int le=1,ri=n,tu,mid;
            if(y>m[n].x){
                cout<<b<<" ";
                continue;
            }
            else if(y<m[1].x){
                le=0,ri=1;
            }
            else{
                while(le<ri){
                    mid=(le+ri)>>1;
                    if(m[mid].x>y) ri=mid;
                    else le=mid+1;
                }
                le=mid;ri=mid+1;
            }
            tu=1;
            int ll=le,rl=n-le;
            while(true){
                if(r<0||(ll==0&&tu==0)||(rl==0&&tu==1)||(m[le].a>b&&m[ri].a>b)) break;
                if(tu){
                    if(b>=m[ri].a){
                        r-=(m[ri].x-y);
                        y=m[ri].x;
                        if(r<0) break;
                        b+=m[ri].a;
                        ri++;
                        rl--;
                    }
                    else{
                        y=m[ri].x;
                        r-=(m[ri].x-y);
                        tu=1-tu;
                    }
                }
                else{
                    if(b>=m[le].a){
                        r-=(y-m[le].x);
                        y=m[le].x;
                        if(r<0) break;
                        b+=m[le].a;
                        le--;
                        ll--;
                    }
                    else{
                        y=m[le].x;
                        r-=(y-m[le].x);
                        tu=1-tu;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
