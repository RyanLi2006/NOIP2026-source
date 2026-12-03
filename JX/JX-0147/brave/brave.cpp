#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100;
ll c,t,n,q;
struct node{
    ll a,x;
} mo[N];
bool is(int y){
    for(int i=1;i<=n;i++){
        if(mo[i].x==y) return 1;
    }
    return 0;
}
int find_i(int y){
    int i;
    for(i=1;;i++){
        if(mo[i].x==y) return i;
    }
    return -1;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(ll i=1;i<=N;i++) mo[i].x=mo[i].a=0;
        for(ll i=1;i<=n;i++) cin>>mo[i].a;
        for(ll i=1;i<=n;i++) cin>>mo[i].x;
        while(q--){
            ll b,y,r;
            cin>>b>>y>>r;
            if(y>mo[n].x) {cout<<b<<" ";continue;}
            bool dir=1,atk=0;
            while(r>0){
                while(dir && !is(y) && r>0 && y<=mo[n].x) y++,r--;
                if(r==0) break;
                if(is(y)){
                    int i=find_i(y);
                    if(mo[i].a<=b) b+=mo[i].a,mo[i].a=0;
                    else dir=0;
                }
                if(!dir) atk=1;
                while(!dir && !is(y) && r>0 && y>=mo[1].x) y--,r--;
                if(r==0) break;
                if(is(y)){
                    int i=find_i(y);
                    if(mo[i].a<=b) b+=mo[i].a,mo[i].a=0;
                    else dir=1;
                }
                if(dir && atk) break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
