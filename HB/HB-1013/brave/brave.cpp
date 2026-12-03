/*
Expectation:16pts
Usage Time:1h44min
*/
#include<bits/stdc++.h>
#define ll long long
using namespace std;
map<ll,ll> pos;
int c,t,n,q;

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        pos.clear();
        ll att[500010],ps[500010];
        for(int i=1;i<=n;i++) cin>>att[i];
        for(int i=1;i<=n;i++){
            cin>>ps[i];
            pos.insert({ps[i],att[i]});
            //cout<<"OK\n";
        }
        ll b,y,r;
        //cout<<"OK\n";
        while(q--){
            cin>>b>>y>>r;
            int face=1,left=1,right=1;
            map<ll,ll> rpos=pos;
            for(int i=1;i<=r;i++){
                y+=face;
                map<ll,ll>::iterator  it=rpos.find(y);
                if(it!=rpos.end()){
                    if((it->second)<=b) {b+=it->second;rpos.erase(it);left=right=1;}
                    else{
                        if(face==1) right=0;
                        if(face==-1) left=0;
                        face = ( face==1 ? -1:1);
                    }
                }
                if(rpos.empty()||(!left&&!right)) break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}