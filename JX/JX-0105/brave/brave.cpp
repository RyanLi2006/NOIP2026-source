#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=200005;
struct Guai{
    ll gongjili;
    ll wz;
}gs[N];
int n,q;
pair<int,int> find(int dqpos){
    ll l=0,r=n+1;
    while(l+1<r){
        int mid=(l+r)/2;
        if(dqpos<gs[mid].wz){
            r=mid;
        }else{
            l=mid;
        }
    }
    return {l,r};
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>gs[i].gongjili;
    }
    for(int i=1;i<=n;i++){
        cin>>gs[i].wz;
    }

    while(q--){
        ll b,y,t;cin>>b>>y>>t;
        // 1->rigth 0->left
        bool turn=1;int num=0;
        bool vis[N]={false};
        while(t>0){
            pair<int,int> nxt_lr=find(y);
            if(turn==1&&nxt_lr.second>n){
                break;
            }
            if(turn==0&&nxt_lr.first<1){
                break;
            }

            if(turn){
                int r=nxt_lr.second;
                if(y==gs[r].wz)r++;

                bool ok=false;
                while(vis[r]){
                    r++;
                    if(r>n){ok=true;break;}
                }
                if(ok)break;
                if(r>n)break;

                if(b>=gs[r].gongjili&&t>=abs(gs[r].wz-y)){
                    b+=gs[r].gongjili;
                    vis[r]=true;
                }else{
                    turn=0;
                }
                t-=abs(gs[r].wz-y);
                y=gs[r].wz;
            }else{
                int l=nxt_lr.first;
                if(y==gs[l].wz)l--;

                bool ok=false;
                while(vis[l]){
                    l--;
                    if(l<1){ok=true;break;}
                }
                if(ok)break;
                if(l<1)break;
                if(b>=gs[l].gongjili&&t>=abs(gs[l].wz-y)){
                    b+=gs[l].gongjili;
                    vis[l]=true;
                }else{
                    turn=1;
                }
                t-=abs(gs[l].wz-y);
                y=gs[l].wz;
            }
            num++;
            if(num==10000)break;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}

void solve2(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>gs[i].gongjili;
    }
    for(int i=1;i<=n;i++){
        cin>>gs[i].wz;
    }
    while(q--){
        ll b,y,r;cin>>b>>y>>r;

        int cnt=1;
        while(r>0){
            if(gs[cnt].gongjili>b) break;

            if(gs[cnt].wz-y>r) break;

            if(gs[cnt].wz-y>=r&&gs[cnt].gongjili<=b){
                r-=(gs[cnt].wz-y);
                y=gs[cnt].wz;
                b+=gs[cnt].gongjili;
                cnt++;
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}


int main(){
    freopen("brave2.in","r",stdin);
    freopen("brave2.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int c,t;cin>>c>>t;

    if(15<=c&&c<=17){
        while(t--){
            solve2();
        }
        return 0;
    }

    while(t--){
        solve();
    }

    return 0;
}

