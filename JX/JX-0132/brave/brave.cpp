#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=600060;
ll n,q,c,T;

ll x[N],a[N],die[N];

ll FIND_RIGHT(ll pos){
    for(ll i=1;i<=n;i++){
        if(x[i]>=pos&&!die[i]){
            return i;
        }
    }

    return -1;
}

ll FIND_LEFT(ll pos){
    ll idx=FIND_RIGHT(pos);
    if(!die[idx])return idx-1;
    else{
        while(die[idx])idx--;
        if(idx>=1)return idx;
        else return -1;
    }
}

void solve(){

    memset(x,0,sizeof x);
    memset(a,0,sizeof a);
    memset(die,0,sizeof die);

    cin>>n>>q;

    for(ll i=1;i<=n;i++)cin>>a[i];
    for(ll i=1;i<=n;i++)cin>>x[i];

    while(q--){
        ll b,y,r;
        ll d=0;
        cin>>b>>y>>r;

        ll pos=y;
        ll atk=b;

        while(true){
            if(d==0){
                ll idx=FIND_RIGHT(pos);
                if(idx==-1){
                    cout<<atk<<" ";
                    break;
                }

                ll mpos=x[idx];
                ll matk=a[idx];

                ll cost=llabs(mpos-pos);

                if(cost>r){
                    cout<<atk<<" ";
                    break;
                }

                r-=cost;
                pos=mpos;

                if(atk>=matk){
                    atk+=matk;
                    die[idx]=true;
                }else{
                    d=1;
                }
            }else{
                ll idx=FIND_LEFT(pos);
                if(idx==-1){
                    cout<<atk<<" ";
                    break;
                }
                ll mpos=x[idx];
                ll matk=a[idx];

                ll cost=pos-mpos;

                if(cost>r){
                    cout<<atk<<" ";
                    break;
                }

                r-=cost;

                if(atk>=matk){
                    atk+=matk;
                    die[idx]=true;
                }else{
                    d=0;
                }
            }
        }
    }
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin>>c>>T;

    while(T--){
        solve();
    }

    return 0;
}