#include<bits/stdc++.h>
#define ll long long

using namespace std;
ll a[500010],x[500010];
bool vis[500010];
queue<int> used;
void sol(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    x[n+1]=x[n+2]=x[0]=0x3f3f3f3f3f3f3f3f;
    ll b,y,r;
    ll t=0;
    int dir=1,last2,last;
    ll pos;
    while(q--){
        cin>>b>>y>>r;
        t=0;dir=1;
        while(!used.empty()){
            vis[used.front()]=0;
            used.pop();
        }
        pos=lower_bound(x+1,x+1+n,y)-x;
        //cout<<pos<<" ";
        t+=x[pos]-y;
        //y=x[pos];
        //cout<<"t="<<t<<" pos="<<pos<<",";
        if(t>r){
            cout<<b<<" ";
            continue;
        }
        if(pos>n){
            cout<<b<<' ';
            continue;
        }
        if(vis[pos])continue;
        if(b>=a[pos]){
            b+=a[pos];
            vis[pos]=1;
            used.push(pos);
        }
        else dir=-1;
        last2=-1,last=pos;
        while(1){
            t+=(x[pos+dir]-x[pos])*dir;
            if(t>r)break;
            pos+=dir;
            if(pos<1||pos>n)break;
            if(pos==last2)break;
            if(vis[pos])continue;
            if(b>=a[pos]){
                b+=a[pos];
                a[pos]=0;
            }
            else{
                dir=0-dir;
                last2=last;last=pos;
            }
        }
        cout<<b<<" ";
        //cout<<endl;
    }
    cout<<"\n";
    return ;
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //remember to update it!!!
    //          |
    //          v
    freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)sol();
    return 0;
}